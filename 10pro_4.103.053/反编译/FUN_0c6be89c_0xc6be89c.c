// FUN_0c6be89c @ 0xc6be89c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6be89c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x100) + 0x40))();
  uVar2 = (**(code **)(*(int *)(param_1 + 0x100) + 0x40))();
  if (((uVar1 & 0x1c) != 4) && ((uVar2 & 0x60) != 0x20)) {
    func_0x0c596e18(&uStack_50,0,0x34);
    puVar4 = param_2;
    if (param_2 != (undefined4 *)0x0) {
      puVar4 = &uStack_50;
      uStack_50 = *param_2;
      uStack_4c = param_2[1];
      uStack_48 = param_2[2];
      uStack_44 = param_2[3];
      uStack_40 = param_2[4];
      uStack_3c = param_2[5];
      uStack_38 = param_2[6];
      uStack_34 = param_2[7];
      uStack_30 = param_2[8];
      uStack_2c = param_2[9];
      uStack_28 = param_2[10];
      uStack_24 = param_2[0xb];
      uStack_20 = param_2[0xc];
    }
    iVar3 = (**(code **)(*(int *)(param_1 + 0x100) + 0x2c))(puVar4);
    FUN_0ca4ef40(6,0,_FUN_0c6be9b4,0x2cbd1080,0x2cdd1170,iVar3);
    if (iVar3 == 1) {
      func_0x0c596e18(param_1 + 0x140,0,0x88);
      *(undefined4 *)(param_1 + 0x14c) = 0x430003;
      *(undefined4 *)(param_1 + 0x158) = uStack_50;
      *(undefined4 *)(param_1 + 0x15c) = uStack_4c;
      *(undefined4 *)(param_1 + 0x160) = uStack_48;
      *(undefined4 *)(param_1 + 0x164) = uStack_44;
      *(undefined4 *)(param_1 + 0x168) = uStack_40;
      *(undefined4 *)(param_1 + 0x16c) = uStack_3c;
      *(undefined4 *)(param_1 + 0x170) = uStack_38;
      *(undefined4 *)(param_1 + 0x174) = uStack_34;
      *(undefined4 *)(param_1 + 0x178) = uStack_30;
      *(undefined4 *)(param_1 + 0x17c) = uStack_2c;
      *(undefined4 *)(param_1 + 0x180) = uStack_28;
      *(undefined4 *)(param_1 + 0x184) = uStack_24;
      *(undefined4 *)(param_1 + 0x188) = uStack_20;
      func_0x0c596140(param_1 + 0x2c8,param_1 + 0x140);
      return;
    }
    if (iVar3 != 0) {
      func_0x0c596e18(param_1 + 0x250,0,0x78);
      *(char *)(param_1 + 0x254) = (char)iVar3;
      *(undefined4 *)(param_1 + 600) = uStack_50;
      *(undefined4 *)(param_1 + 0x25c) = uStack_4c;
      *(undefined4 *)(param_1 + 0x260) = uStack_48;
      *(undefined4 *)(param_1 + 0x264) = uStack_44;
      *(undefined4 *)(param_1 + 0x268) = uStack_40;
      *(undefined4 *)(param_1 + 0x26c) = uStack_3c;
      *(undefined4 *)(param_1 + 0x270) = uStack_38;
      *(undefined4 *)(param_1 + 0x274) = uStack_34;
      *(undefined4 *)(param_1 + 0x278) = uStack_30;
      *(undefined4 *)(param_1 + 0x27c) = uStack_2c;
      *(undefined4 *)(param_1 + 0x280) = uStack_28;
      *(undefined4 *)(param_1 + 0x284) = uStack_24;
      *(undefined4 *)(param_1 + 0x288) = uStack_20;
      func_0x0c596140(param_1 + 0x22c,param_1 + 0x250);
      return;
    }
  }
  return;
}


