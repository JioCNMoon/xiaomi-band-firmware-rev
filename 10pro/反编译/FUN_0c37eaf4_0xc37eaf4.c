// FUN_0c37eaf4 @ 0xc37eaf4  (thumb)

void FUN_0c37eaf4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  char cStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cStack_25 = '\0';
  piVar3 = param_1 + 0x12;
  iVar1 = FUN_0c37e868(param_1,piVar3,param_2,param_3,&cStack_25);
  if (iVar1 + 1 < 0 == SCARRY4(iVar1,1)) {
    if ((param_1[0x17] == 0) || (cStack_25 != '\0')) {
      FUN_0c37205c(param_1,piVar3);
      pcVar4 = *(code **)(*param_1 + 0x5c);
      uVar2 = FUN_0c3725a0(param_1);
      uVar2 = (*pcVar4)(param_1,0x2b,piVar3,uVar2);
      FUN_0c130d20(6,0x2cb747a4,0x2cb7450c,0x292,uVar2,param_1[0x17],*(undefined8 *)(param_1 + 0x1a)
                  );
    }
    else if (param_4 == 0) {
      *(undefined1 *)((int)param_1 + 0xe) = 1;
    }
    else {
      FUN_0c371f00(param_1,piVar3);
    }
    if (-1 < param_1[5]) {
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_24 = 0x2b;
      FUN_0c2297a0(param_1[5],&uStack_24,uRam2cd46468);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb74788,0x2cb7450c,iVar1);
  return;
}


