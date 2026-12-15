// FUN_0c5e62dc @ 0xc5e62dc  (thumb)

void FUN_0c5e62dc(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (*param_2 == '\x02') {
    if (*(int *)(iRam20104da8 + 0x1b4) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x180);
      uStack_28 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      FUN_0ca61a5c(1,&uStack_28);
      uVar1 = iStack_20 / 1000000;
      iVar4 = FUN_0caffef4(uVar2,uStack_28 * 0x7d,uStack_28 * 1000 + uVar1,
                           ((iStack_24 +
                            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                             (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                            (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d
                           ) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),1);
      FUN_0ca4ef40(3,0,0x2cc3e880,0x2cc3e42c,iVar4);
      if (iVar4 == 4) {
        cRam20104dad = cRam20104dad + '\x01';
        FUN_0c5e5178(param_1);
      }
    }
    if (cRam20104dae != '\0') {
      FUN_0ca4ef40(6,0,0x2cc3e820,0x2cc3e42c);
      FUN_0caffbfc(*(undefined4 *)(param_1 + 0x180),0xc5e44e5);
      FUN_0caffc64(*(undefined4 *)(param_1 + 0x180),&UNK_0c5e65a9);
      FUN_0caffe54(*(undefined4 *)(param_1 + 0x180));
      FUN_0c54f124(param_1,0x2ce0a778,0);
      FUN_0c54f124(param_1,0x2cd80e50,0);
      FUN_0c54f124(param_1,0x2cdbc2e4,0);
      FUN_0c5db6e4(param_1 + 0x28);
      *(undefined4 *)(param_1 + 400) = 0;
      uRam20104db8 = 0;
      cRam20104dae = 0;
      return;
    }
  }
  else if (*param_2 == '\x03') {
    iVar3 = FUN_0c54c764(0x2cc364c4,0);
    iVar4 = iVar3;
    if (iVar3 != 0) {
      iVar4 = 1;
    }
    *(char *)(param_1 + 0x1b0) = (char)iVar4;
    if ((((cRam20104dae == '\0') && (iVar3 != 0)) && (cRam201041cb != '\0')) && (cRam201041c7 != -1)
       ) {
      FUN_0c5db6e4(param_1 + 0x28);
      uStack_18 = FUN_0cb00498();
      FUN_0ca4ef40(6,0,0x2cc3e7ec,0x2cc3e42c);
      uVar2 = FUN_0caffc98(1);
      *(undefined4 *)(param_1 + 0x180) = uVar2;
      FUN_0caffbc8(uVar2,0xc5e44e5);
      FUN_0caffc30(*(undefined4 *)(param_1 + 0x180),&UNK_0c5e65a9);
      uStack_18 = 0;
      FUN_0c54f0a8(param_1,0x2ce0a778,0,0);
      uStack_18 = 0;
      FUN_0c54f0a8(param_1,0x2cd80e50,0,0);
      uStack_18 = 0;
      FUN_0c54f0a8(param_1,0x2cdbc2e4,0,0);
      cRam20104dae = 1;
      return;
    }
  }
  return;
}


