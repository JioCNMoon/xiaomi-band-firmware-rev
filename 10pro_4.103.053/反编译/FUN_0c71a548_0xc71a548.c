// FUN_0c71a548 @ 0xc71a548  (thumb)

undefined4 FUN_0c71a548(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_98 [128];
  
  if (((param_2 == 0) || (param_1 == 0)) || (param_3 < 1)) {
    FUN_0ca4ef40(3,0,0x2cc7e2ec,0x2cc87ddc,0x2cdd6ccc);
    uVar2 = 0xffffffff;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x38) / 1000;
    uVar5 = uVar4 / 0x3c;
    uVar3 = uVar5 % 0x3c;
    uVar4 = uVar4 % 0x3c;
    if (*(uint *)(param_1 + 0x38) < 3600000) {
      FUN_0ca46938(param_2,param_3 + -1,0x2cc7e314,uVar3,uVar4);
      cVar1 = *(char *)(param_1 + 0x3c);
    }
    else {
      FUN_0ca46938(param_2,param_3 + -1,0x2cc7e304,uVar5 / 0x3c,uVar3,uVar4);
      cVar1 = *(char *)(param_1 + 0x3c);
      uVar4 = uVar3;
    }
    if (cVar1 != '\0') {
      uVar2 = FUN_0ca41990(0x2cc7e334,0x2cc7e320);
      FUN_0ca46938(auStack_98,0x7f,uVar2,*(undefined1 *)(param_1 + 0x3c),uVar4);
      FUN_0ca4ee80(param_2,auStack_98);
    }
    uVar2 = 0;
  }
  return uVar2;
}


