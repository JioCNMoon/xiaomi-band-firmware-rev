// FUN_0c361a4c @ 0xc361a4c  (thumb)

undefined4
FUN_0c361a4c(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (cRam20102d48 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d50); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d50,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        if (param_5 == (undefined1 *)0x0) {
          return 7;
        }
        uVar8 = *(undefined4 *)(param_1 + 0x20);
        iVar1 = FUN_0c347f3c(uVar8);
        do {
          if (iVar1 == 0) {
            return 0x33;
          }
          iVar2 = FUN_0c347f80(iVar1);
          if ((param_2 <= *(ushort *)(iVar2 + 6)) && (*(ushort *)(iVar2 + 4) <= param_3)) {
            iVar3 = *(int *)(iVar2 + 8);
            if (0 < iVar3) {
              iVar6 = 0;
              puVar5 = (undefined4 *)(*(int *)(iVar2 + 0xc) + 4);
              do {
                if ((param_2 <= *(ushort *)(puVar5 + -1)) && (*(ushort *)(puVar5 + -1) <= param_3))
                {
                  iVar3 = FUN_0c3482d8(puVar5,param_4);
                  if (iVar3 == 0) {
                    if (puVar5 == (undefined4 *)0x4) {
                      return 0x33;
                    }
                    *(undefined2 *)(param_5 + 2) = *(undefined2 *)(puVar5 + -1);
                    *param_5 = *(undefined1 *)(puVar5 + 5);
                    *(uint *)(param_5 + 0x18) = (uint)*(ushort *)((int)puVar5 + 0x16);
                    uVar7 = puVar5[1];
                    uVar8 = puVar5[2];
                    uVar4 = puVar5[3];
                    *(undefined4 *)(param_5 + 4) = *puVar5;
                    *(undefined4 *)(param_5 + 8) = uVar7;
                    *(undefined4 *)(param_5 + 0xc) = uVar8;
                    *(undefined4 *)(param_5 + 0x10) = uVar4;
                    *(undefined4 *)(param_5 + 0x14) = puVar5[4];
                    return 0;
                  }
                  iVar3 = *(int *)(iVar2 + 8);
                }
                iVar6 = iVar6 + 1;
                puVar5 = puVar5 + 0xd;
              } while (iVar6 < iVar3);
            }
          }
          iVar1 = FUN_0c347f5c(uVar8,iVar1);
        } while( true );
      }
    }
  }
  return 7;
}


