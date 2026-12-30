// FUN_0c04b462 @ 0xc04b462  (thumb)

void FUN_0c04b462(uint param_1,uint *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool in_ZR;
  bool in_CY;
  
  uVar4 = param_1 >> 4;
  uVar5 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c04b48a;
  FUN_0c026cd0(0x11,0x2ccceebd,uVar4,param_4,param_4);
  uVar1 = 0x3f1;
  uVar2 = 0x2ccceed2;
  while( true ) {
    param_1 = func_0x0c04ced4(0x2ccda83d,uVar1,uVar2);
LAB_0c04b48a:
    if (-1 < (int)(param_1 << 0x1c)) break;
    FUN_0c026cd0(0x12,0x2ccceeea,uVar4,uVar5,param_4);
    uVar1 = 0x3f2;
    uVar2 = 0x2cccef01;
  }
  FUN_0c026d70();
  iVar3 = *(int *)(uVar4 * 4 + 0x2ccda91c) + uVar5 * 0x20;
  uVar4 = *(uint *)(iVar3 + 0x10c) & 0xfff;
  uVar1 = *(undefined4 *)(iVar3 + 0x100);
  if ((*(uint *)(iVar3 + 0x10c) & 0xfff) != uVar4) {
    uVar1 = *(undefined4 *)(iVar3 + 0x100);
  }
  FUN_0c026d7e();
  *param_2 = uVar4;
  *param_3 = uVar1;
  return;
}


