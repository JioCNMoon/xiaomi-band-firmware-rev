// FUN_0c564aa0 @ 0xc564aa0  (thumb)

int FUN_0c564aa0(int *param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined1 auStack_45 [41];
  
  auStack_60[0] = uRam2cc2f81c;
  auStack_60[1] = uRam2cc2f820;
  auStack_60[2] = uRam2cc2f824;
  auStack_60[3] = uRam2cc2f828;
  uStack_50 = uRam2cc2f82c;
  uStack_4c = uRam2cc2f830;
  uStack_48 = uRam2cc2f834;
  uStack_46 = uRam2cc2f836;
  func_0x0c596e18(auStack_45,0,0x25);
  iVar1 = func_0x0c5975d8(auStack_60);
  FUN_0c561b74(auStack_60);
  if (param_4 != 0) {
    param_3 = param_4;
  }
  uVar2 = (**(code **)(*param_1 + 0x14))(param_1);
  FUN_0ca46938((int)auStack_60 + iVar1,0x40 - iVar1,0x2cc30728,param_3,uVar2);
  uVar2 = 0x416;
  if (param_5 == '\0') {
    uVar2 = 0x401;
  }
  iVar1 = FUN_0ca284b8(auStack_60,uVar2,0x1b6);
  if (-1 < iVar1) {
    return iVar1;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc30730,0x2cc30690,auStack_60,*puVar3);
  return iVar1;
}


