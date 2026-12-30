// FUN_0c3df7e0 @ 0xc3df7e0  (thumb)

void FUN_0c3df7e0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar4 != 0) {
    if (param_2 == 0x2cd464cc) {
      FUN_0c67ddfc(param_4[0xb]);
      FUN_0c130d20(6,0x2cb7f908,0x2cb7f900);
      *(undefined4 *)(*(int *)(param_1 + 0x28) + 8) = param_4[0xb];
      return;
    }
    if (param_2 == 0x2cd464d4) {
      *(undefined4 *)(iVar4 + 8) = 0;
      return;
    }
    if (param_2 == 0x2ccf2e2c) {
      uVar5 = FUN_0c67e7f8(*param_4,param_4[1],1000,0);
      FUN_0c6aaaf8(param_4[2],param_4[3],param_4[4],*(undefined4 *)(iVar4 + 8),
                   *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x1c),(int)uVar5,
                   (int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(iVar4 + 0x1c));
    }
    else if ((param_2 == 0x2cd464fc) && (param_3 == 1)) {
      uVar2 = param_4[7];
      uVar3 = uVar2;
      if (uVar2 < 0x14) {
        uVar3 = 0;
      }
      if (0x13 < uVar2) {
        *(undefined1 *)(iVar4 + 0x10) = 1;
      }
      if (uVar2 < 0x14) {
        *(char *)(iVar4 + 0x10) = (char)uVar3;
      }
    }
    else {
      uVar1 = 0x2ccdb8d0;
      if (param_2 == 0x2ccdb8d0) {
        uVar1 = param_4[2];
      }
      if (param_2 == 0x2ccdb8d0) {
        *(undefined4 *)(iVar4 + 0x1c) = uVar1;
      }
    }
  }
  return;
}


