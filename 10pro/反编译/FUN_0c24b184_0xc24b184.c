// FUN_0c24b184 @ 0xc24b184  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c24b184(int param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  
  uVar1 = _FUN_0c24b3a0;
  if (param_2 == 0) {
    puVar6 = (uint *)(param_1 + 0xd14);
    iVar5 = param_1 + 0x900;
  }
  else {
    puVar6 = (uint *)(param_1 + 0xd10);
    iVar5 = param_1 + 0x910;
  }
  bVar3 = *param_3;
  do {
    if (bVar3 == 0) {
      return 0;
    }
    iVar2 = FUN_0c261220(param_3,uVar1,4);
    if (iVar2 == 0) goto LAB_0c24b24a;
    uVar4 = (uint)param_3[4];
    if (uVar4 == 0x20) {
LAB_0c24b1ce:
      if (((*(uint *)(iVar5 + 8) & 0x28) != 0) || (iVar2 = FUN_0c269b04(), iVar2 != 0)) {
        *puVar6 = *puVar6 | 8;
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 8;
        if ((*(int *)(iVar5 + 4) == 8) || (*(int *)(iVar5 + 4) == 0x20)) {
          iVar2 = FUN_0c24fb90(param_1,param_2,param_3);
          if (iVar2 != 0) {
LAB_0c24b370:
            bVar3 = *(byte *)(param_1 + 0x65e);
            goto joined_r0x0c24b2ce;
          }
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xdf;
        }
      }
    }
    else {
      if (uVar4 < 0x21) {
        if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b1ce;
      }
      else if (uVar4 == 0x2c) goto LAB_0c24b1ce;
LAB_0c24b24a:
      iVar2 = FUN_0c261220(param_3,0x2cc950dc,6);
      if (iVar2 == 0) goto LAB_0c24b26a;
      uVar4 = (uint)param_3[6];
      if (uVar4 == 0x20) {
LAB_0c24b2e2:
        if (*(int *)(iVar5 + 8) << 0x1e < 0) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c23f820(param_1,0x2cb42f44);
          }
        }
        else {
          iVar2 = FUN_0c269704();
          if (iVar2 != 0) {
            *puVar6 = *puVar6 | 2;
            *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 2;
            iVar2 = Mkh(param_1,param_2,param_3);
            if (iVar2 != 0) goto LAB_0c24b370;
          }
        }
      }
      else {
        if (0x20 < uVar4) {
          if (uVar4 != 0x2c) goto LAB_0c24b26a;
          goto LAB_0c24b2e2;
        }
        if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b2e2;
LAB_0c24b26a:
        iVar2 = FUN_0c261220(param_3,0x2cb42e78,5);
        if (iVar2 == 0) goto LAB_0c24b28a;
        uVar4 = (uint)param_3[5];
        if (uVar4 == 0x20) {
LAB_0c24b2fe:
          *puVar6 = *puVar6 | 1;
          *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
          if (*(int *)(iVar5 + 4) != 1) goto LAB_0c24b1fa;
        }
        else {
          if (0x20 < uVar4) {
            if (uVar4 != 0x2c) goto LAB_0c24b28a;
            goto LAB_0c24b2fe;
          }
          if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b2fe;
LAB_0c24b28a:
          iVar2 = FUN_0c261220(param_3,0x2cb42e80,6);
          if (iVar2 == 0) goto LAB_0c24b1fa;
          uVar4 = (uint)param_3[6];
          if (uVar4 != 0x20) {
            if (uVar4 < 0x21) {
              if ((uVar4 == 0) || (uVar4 - 9 < 5)) goto LAB_0c24b2aa;
            }
            else if (uVar4 == 0x2c) goto LAB_0c24b2aa;
            goto LAB_0c24b1fa;
          }
LAB_0c24b2aa:
          *puVar6 = *puVar6 | 0x40;
          *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x40;
          if (*(int *)(iVar5 + 4) != 0x40) goto LAB_0c24b1fa;
        }
        *(undefined4 *)(iVar5 + 8) = 0;
        bVar3 = *(byte *)(param_1 + 0x65e);
joined_r0x0c24b2ce:
        if ((int)((uint)bVar3 << 0x1c) < 0) {
          FUN_0c23f820(param_1,_FUN_0c24b3ac);
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
        }
        else {
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 0x20;
        }
      }
    }
LAB_0c24b1fa:
    bVar3 = *param_3;
    if (bVar3 == 0) {
      return 0;
    }
    do {
      pbVar7 = param_3;
      if (bVar3 == 0x2c) break;
      param_3 = pbVar7 + 1;
      bVar3 = *param_3;
    } while (bVar3 != 0);
    param_3 = pbVar7 + 1;
    uVar4 = (uint)*param_3;
    if (uVar4 == 0) {
      return 0;
    }
    while ((uVar4 == 0x20 || (uVar4 - 9 < 5))) {
      param_3 = param_3 + 1;
      uVar4 = (uint)*param_3;
      if (uVar4 == 0) {
        return 0;
      }
    }
    bVar3 = *param_3;
  } while( true );
}


