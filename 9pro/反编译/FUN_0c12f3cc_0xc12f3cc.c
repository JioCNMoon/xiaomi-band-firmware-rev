// FUN_0c12f3cc @ 0xc12f3cc  (thumb)

undefined1 FUN_0c12f3cc(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar9;
  
  iVar7 = 0;
  do {
    for (; ((bVar1 = *param_2, bVar1 == 0x20 || (bVar1 == 9)) || (bVar1 == 0x2c));
        param_2 = param_2 + 1) {
    }
    pbVar11 = (byte *)0x0;
    pbVar4 = param_2;
    while( true ) {
      pbVar3 = pbVar4;
      pbVar4 = pbVar3 + 1;
      uVar6 = (uint)*pbVar3;
      if ((uVar6 == 0) || (uVar6 == 0x2c)) break;
      if ((uVar6 != 0x20) && (4 < uVar6 - 9)) {
        pbVar11 = pbVar3 + (1 - (int)param_2);
      }
    }
    if ((param_3 == 0) || (pbVar11 != (byte *)0x7)) {
      if (pbVar11 != (byte *)0x0) goto LAB_0c12f44a;
    }
    else {
      iVar2 = alarm_del_cb(param_2,0x2c77dcaa);
      if (iVar2 == 0) {
LAB_0c12f44a:
        puVar8 = (undefined4 *)0x2c65677c;
        while( true ) {
          puVar9 = puVar8 + 1;
          piVar10 = (int *)*puVar8;
          if (piVar10 == (int *)0x0) break;
          iVar5 = *piVar10;
          iVar2 = alarm_del_cb(param_2,iVar5,pbVar11);
          if (((iVar2 != 0) && (pbVar11[iVar5] == 0)) ||
             ((iVar2 = piVar10[1], puVar8 = puVar9, iVar2 != 0 &&
              ((iVar5 = alarm_del_cb(param_2,iVar2,pbVar11), iVar5 != 0 && (pbVar11[iVar2] == 0)))))
             ) break;
        }
        if (*(int *)(param_1 + 0x104) == 0) {
          iVar2 = show_disconn(param_1,0x2c6566fc);
          *(int *)(param_1 + 0x104) = iVar2;
          if (iVar2 == 0) {
            return 0x1b;
          }
        }
        iVar7 = iVar7 + 1;
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)0x2c65678c;
        }
        if (4 < iVar7) {
          FUN_0c12f298(param_1,0x2c655ad1,iVar7);
          return 0x3d;
        }
        iVar2 = show_disconn(param_1,piVar10);
        if (iVar2 == 0) {
          return 0x1b;
        }
        *(int *)(param_1 + 0x104) = iVar2;
      }
      else {
        *(byte *)(param_1 + 0x12d) = *(byte *)(param_1 + 0x12d) | 0x20;
        FUN_0c475744(*(undefined4 *)(param_1 + 0xc));
      }
    }
    param_2 = pbVar3;
    if (*pbVar3 == 0) {
      return 0;
    }
  } while( true );
}


