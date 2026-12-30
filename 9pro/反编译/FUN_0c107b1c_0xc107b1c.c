// FUN_0c107b1c @ 0xc107b1c  (thumb)

undefined4 FUN_0c107b1c(undefined4 param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = FUN_0c0fff94(param_1,1,0);
  uVar2 = 0;
  uStack_28 = 1;
  uStack_24 = 1;
  uStack_2c = param_1;
  while (pcStack_38 = (char *)uVar4, *pcStack_38 != '\0') {
    uVar4 = FUN_0c1060f0(&uStack_2c,uVar2,&pcStack_38,&iStack_30,&iStack_34);
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (((int)uVar4 - 4U & 0xff) < 2) {
      FUN_0c105334(param_1,1,0x2c64bcee);
      uVar1 = extraout_r1;
    }
    iVar3 = iStack_30 + iStack_34;
    if (0x7fffffffU - iVar3 < uVar2) {
      FUN_0c105334(param_1,1,0x2c64bd05);
      uVar1 = extraout_r1_00;
    }
    uVar2 = uVar2 + iVar3;
    uVar4 = CONCAT44(uVar1,pcStack_38);
  }
  FUN_0c107540(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2);
  return 1;
}


