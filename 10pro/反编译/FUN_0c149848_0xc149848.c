// FUN_0c149848 @ 0xc149848  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c149980) */
/* WARNING: Removing unreachable block (ram,0x0c1499a6) */
/* WARNING: Removing unreachable block (ram,0x0c1499a0) */
/* WARNING: Removing unreachable block (ram,0x0c14999a) */
/* WARNING: Removing unreachable block (ram,0x0c149994) */
/* WARNING: Removing unreachable block (ram,0x0c14998e) */
/* WARNING: Removing unreachable block (ram,0x0c149988) */

int FUN_0c149848(int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_3 != (int *)0x0) {
    param_3 = (int *)*param_3;
  }
  if (param_2 == 0) {
    FUN_0c124180(0x2cb2c4e4,0x65);
    *param_3 = param_2;
    param_3[1] = 0;
    param_3[2] = (int)param_1;
    param_3[3] = (int)&uStack_20;
    uRam200f6700 = 1;
    uRam200f6780 = 1;
    uRam200f66f8 = 0x200f6778;
    uRam200f6800 = 1;
    uRam200f6778 = 0x200f67f8;
    uRam200f6880 = 1;
    uRam200f67f8 = 0x200f6878;
    uRam200f6900 = 1;
    uRam200f6878 = 0x200f68f8;
    uRam200f6980 = 1;
    uRam200f68f8 = 0x200f6978;
    uRam200f6a00 = 1;
    uRam200f6978 = 0x200f69f8;
    uRam200f6a80 = 1;
    uRam200f6a78 = 0;
    uRam200f69f8 = 0x200f6a78;
    uRam200f66f0 = 0x200f66f8;
    uRam200f66f4 = 0x200f6a78;
    uRam200f66e8 = 0;
    return 0;
  }
  FUN_0c0e1014(&uStack_20,&uStack_1c);
  iVar1 = FUN_0c0e0f54(param_2,param_5,param_6,uStack_20,uStack_1c,param_3,param_4);
  if (iVar1 < 0) {
    return -iVar1;
  }
  if (iVar1 != 0) {
    *param_1 = iVar1;
  }
  return 0;
}


