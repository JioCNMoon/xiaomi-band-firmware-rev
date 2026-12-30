// FUN_0c319cbc @ 0xc319cbc  (thumb)

void FUN_0c319cbc(int *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  if ((char)param_1[0x1e] != '\t') {
    uVar4 = (uint)*(byte *)((int)param_1 + 0x21);
    FUN_0c30ec40(param_1 + 2);
    if ((int)((uint)*(ushort *)((int)param_1 + 0x72) << 0x16) < 0) {
      if ((uVar4 - 3 < 2) && (iVar5 = param_1[1], iVar5 != 0)) {
        uVar4 = 2;
        FUN_0c316d04(iVar5,param_1);
        *(undefined2 *)(iVar5 + 0x62) = *(undefined2 *)(*param_1 + 0x26);
        do {
          uVar3 = 0x400 << (uVar4 & 0xff);
          if ((*(ushort *)(iVar5 + 0x5e) & uVar3) != 0) {
            *(ushort *)(iVar5 + 0x5e) = *(ushort *)(iVar5 + 0x5e) & ~(ushort)uVar3;
            FUN_0c3189c0(iVar5,uVar4 & 0xff);
          }
          bVar6 = uVar4 != 0;
          uVar4 = uVar4 - 1;
        } while (bVar6);
      }
    }
    else {
      *(ushort *)((int)param_1 + 0x72) = *(ushort *)((int)param_1 + 0x72) | 0x200;
      if (param_1[1] == 0) {
        if (uVar4 < 5) {
          if (2 < uVar4) {
            uVar1 = *(undefined2 *)(*param_1 + 0x26);
            iVar5 = FUN_0c071170(0x68);
            func_0x0c4349c0(iVar5,0,0x68);
            FUN_0c316d04(iVar5,param_1);
            *(int **)(iVar5 + 0x18) = param_1;
            *(undefined2 *)(iVar5 + 0x62) = uVar1;
            *(undefined2 *)(iVar5 + 0x60) = 0x200;
            param_1[1] = iVar5;
          }
        }
        else if ((uVar4 + 0x12 & 0xff) < 2) {
          iVar5 = FUN_0c071170(0x10);
          func_0x0c4349c0(iVar5,0,0x10);
          *(short *)(iVar5 + 0xc) = (short)param_1[0xf];
          *(short *)(iVar5 + 0xe) = (short)param_1[0x1a];
          param_1[1] = iVar5;
        }
      }
    }
    *(undefined1 *)(param_1 + 0x1e) = 9;
    while (puVar2 = (undefined4 *)FUN_0c30e8ce(param_1 + 3), puVar2 != (undefined4 *)0x0) {
      intervalHandlers(uRam200d4e88,1,*puVar2);
      FUN_0c070790(puVar2 + -2);
    }
  }
  return;
}


