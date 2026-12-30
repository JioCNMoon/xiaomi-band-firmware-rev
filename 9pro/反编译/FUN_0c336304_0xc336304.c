// FUN_0c336304 @ 0xc336304  (thumb)

void FUN_0c336304(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined *puStack_30;
  undefined2 uStack_2c;
  byte bStack_2a;
  byte bStack_29;
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  
  if (piRam200d5140 != (int *)0x0) {
    uVar4 = (uint)(param_3 << 0x10) >> 0x18;
    if ((((uVar4 & 0x18) == 0) &&
        (iVar5 = *(int *)(*piRam200d5140 + ((uVar4 & 0x1f) + 2) * 4), iVar5 != 0)) &&
       (uVar4 = *(uint *)(iVar5 + 8), (uVar4 << 0x10) >> 0x18 == 3)) {
      *(undefined2 *)(iVar5 + 0x10) = param_1;
      uVar1 = (uint)(param_3 << 0x10) >> 0x1d;
      *(undefined2 *)(iVar5 + 0x12) = param_2;
      if (uVar1 == 1) {
        if ((*(char *)(param_4 + 2) == '\0') && (iVar2 = *(int *)(iVar5 + 0x18), iVar2 != 0)) {
          bStack_2a = (byte)uVar4 & 0x1f | 0x20;
          *(undefined2 *)(iVar2 + 4) = 0x1812;
          *(undefined **)(iVar2 + 0x1c) = &UNK_0c3b60c9;
          puStack_30 = &UNK_0c3b60c9;
          bStack_29 = (byte)((uint)param_3 >> 8) >> 5;
          uStack_2c = param_1;
          func_0x0c4349f0(auStack_28,0x2c6f7ffc,0x10);
          uStack_1c = 0x1812;
          FUN_0c32dd6c(&puStack_30,auStack_28);
        }
        else {
          FUN_0c335f3c(iVar5,0x100);
        }
      }
      else if (uVar1 == 2) {
        if (*(char *)(param_4 + 2) == '\0') {
          if ((int)((uint)*(ushort *)(iVar5 + 0xc) << 0x13) < 0) {
            FUN_0c426538(iVar5,uVar4 & 0x1f | 0x40);
          }
          else {
            FUN_0c335e98(iVar5);
          }
        }
        else {
          if (*(char *)(param_4 + 2) == -0x3d) {
            uVar3 = 3;
          }
          else {
            uVar3 = 5;
          }
          *(undefined2 *)(iVar5 + 0xe) = 0;
          FUN_0c331858(2,iVar5,uVar4,uVar3);
          FUN_0c333448(iVar5);
        }
      }
    }
  }
  FUN_0c070790(param_4);
  return;
}


