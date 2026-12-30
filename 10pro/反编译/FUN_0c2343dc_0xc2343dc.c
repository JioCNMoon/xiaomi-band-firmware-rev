// FUN_0c2343dc @ 0xc2343dc  (thumb)

undefined4
FUN_0c2343dc(int param_1,uint param_2,int param_3,uint param_4,undefined4 *param_5,byte param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_0c131664(0);
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    puVar5 = *(undefined4 **)(param_1 + 4);
    do {
      while( true ) {
        puVar7 = (undefined4 *)*puVar5;
        iVar3 = puVar7[5];
        bVar8 = (uint)puVar7[4] < (uint)uVar9;
        puVar6 = (undefined4 *)puVar5[2];
        if ((int)((iVar3 - iVar2) - (uint)bVar8) < 0 !=
            (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar8))) break;
        if (*(byte *)((int)puVar7 + 6) == param_2) {
          uVar4 = *puVar7;
          iVar3 = func_0x0c4c85b0(param_3);
          iVar1 = func_0x0c4c85b0(uVar4);
          if ((iVar3 != 0) && (*(char *)(param_3 + iVar3 + -1) == '.')) {
            iVar3 = iVar3 + -1;
          }
          if ((((iVar1 == iVar3) && (iVar3 = FUN_0c261220(param_3,uVar4), iVar3 != 0)) &&
              (*(ushort *)(puVar7 + 1) == param_4)) &&
             ((*(byte *)((int)puVar7 + 0xe) & param_6) != 0)) {
            *param_5 = puVar7;
            return 1;
          }
        }
        puVar5 = puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          return 0;
        }
      }
      FUN_0c250450(param_1 + 4,puVar5,0);
      (*pcRam200c9aec)(*puVar7);
      (*pcRam200c9aec)(puVar7[2]);
      (*pcRam200c9aec)(puVar7);
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)0x0);
  }
  return 0;
}


