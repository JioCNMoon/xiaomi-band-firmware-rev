// FUN_0c64eef8 @ 0xc64eef8  (thumb)

undefined4 FUN_0c64eef8(int param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 0xc) {
    uVar2 = *(undefined4 *)(param_2 * 4 + 0x2cdca3e0);
  }
  else {
    uVar2 = 0x2cc54a54;
  }
  FUN_0ca4ef40(6,0,0x2cc54a64,0x2cdca434,uVar2);
  if (((param_1 == 0) || (param_3 == (undefined2 *)0x0)) || (10 < param_2 - 1)) {
    *param_3 = 0;
    FUN_0ca4ef40(3,0,0x2cc54a78,0x2cdca434,param_1,param_2);
  }
  else {
    iVar1 = param_1 + param_2 * 8;
    if (*(int *)(iVar1 + 4) != 0) {
      *param_3 = *(undefined2 *)(param_1 + param_2 * 8);
      return *(undefined4 *)(iVar1 + 4);
    }
    FUN_0ca4ef40(3,0,0x2cc54a9c,0x2cdca434,uVar2);
    *param_3 = 0;
  }
  return 0;
}


