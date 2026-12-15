// FUN_0c77c25c @ 0xc77c25c  (thumb)

void FUN_0c77c25c(uint param_1,undefined2 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_1 - 1 <= param_4) {
    uVar2 = FUN_0c76ba24(8);
    iVar3 = FUN_0c7785ec();
    if ((iVar3 != 0) ||
       (((iVar3 = FUN_0c778694(uVar2), iVar3 != 0 && (lVar4 = FUN_0c76ba24(5), lVar4 == 0x80)) ||
        (0x77 < param_1)))) {
      FUN_0ca46938(param_2,0x14,0x2cc8fe48,param_1 / 0x3c,param_1 % 0x3c);
      goto LAB_0c77c2b4;
    }
  }
  uVar1 = uRam2cbd9656;
  *param_2 = uRam2cbd9654;
  *(undefined1 *)(param_2 + 1) = uVar1;
LAB_0c77c2b4:
  uVar2 = FUN_0ca41974(0x2cc907ac);
  *(undefined4 *)(param_2 + 0xe) = uVar2;
  *(undefined4 *)(param_2 + 0x14) = 0x2cc760fc;
  uVar2 = FUN_0ca41974(0x2cc907ac);
  *(undefined4 *)(param_2 + 0x16) = uVar2;
  return;
}


