// FUN_0c700a94 @ 0xc700a94  (thumb)

void FUN_0c700a94(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_a0 [64];
  undefined8 uStack_60;
  
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc477e0);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0c200248(uVar3);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
  }
  FUN_0c1feff0(uVar2);
  func_0x0c596e18(&uStack_60,0);
  FUN_0ca468b8(&uStack_60,0x2cc78668,0x2cbcd8a0);
  iVar5 = FUN_0ca53f70(&uStack_60,0);
  uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
  if ((iVar5 == 0) &&
     (uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60), cRam20109c51 == '\0')) {
    iVar5 = FUN_0c8a60d0();
    uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
    if (0x13 < iVar5) {
      iVar5 = FUN_0c8a68b8();
      uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
      if (iVar5 == 0) {
        FUN_0c9005fc(&uStack_60,0xf);
        bVar9 = (char)uStack_60 != '\x01';
        uStack_60 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
        if (bVar9) {
          iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6dda8,0x2cc6e0cc,0);
          if (iVar5 == 0) {
LAB_0c700eb0:
            FUN_0c1feff0(iVar5);
            iVar5 = FUN_0c7006f0();
            if (iVar5 == 0) {
              iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc7874c,0);
              if (iVar5 != 0) {
                iVar6 = FUN_0c1ff808(iVar5,0x2cbeab10);
                if ((iVar6 == 0) || (iVar7 = FUN_0c200298(), iVar7 == 0)) {
                  FUN_0c1feff0(iVar5);
                }
                else {
                  bVar1 = *(byte *)(iVar6 + 0x18);
                  FUN_0c1feff0(iVar5);
                  if ((bVar1 & 0xfb) == 0) goto LAB_0c700af2;
                }
              }
              if (iVar4 == 0) {
                iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc7876c,0x2cc78758,0);
                if (iVar5 != 0) {
                  iVar6 = FUN_0c200264();
                  if ((iVar6 != 0) && (iVar6 = FUN_0c200248(iVar5), iVar6 != 0)) goto LAB_0c7010ae;
                  FUN_0c1feff0(iVar5);
                }
                iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc51e08,0x2cc51f20,0);
                if (iVar5 == 0) {
LAB_0c700f48:
                  FUN_0c1feff0(iVar5);
                }
                else {
                  iVar6 = FUN_0c1ff808(iVar5,0x2cc51f20);
                  iVar7 = FUN_0c200298();
                  if (iVar7 == 0) goto LAB_0c700f48;
                  iVar7 = *(int *)(iVar6 + 0x18);
                  iVar6 = *(int *)(iVar6 + 0x1c);
                  FUN_0c1feff0(iVar5);
                  if (iVar7 == 1 && iVar6 == 0) goto LAB_0c700af2;
                }
                iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc78784,0x2ccac28c,0);
                if (iVar5 != 0) {
                  iVar6 = FUN_0c200264();
                  if (iVar6 == 0) {
                    FUN_0c1feff0(iVar5);
                  }
                  else {
                    iVar6 = FUN_0c200248(iVar5);
                    FUN_0c1feff0(iVar5);
                    if (iVar6 != 0) goto LAB_0c700af2;
                  }
                }
                iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc481c8,0x2cc48fa8,0);
                if (iVar5 != 0) {
                  iVar6 = FUN_0c200264();
                  if (iVar6 == 0) {
                    FUN_0c1feff0(iVar5);
                  }
                  else {
                    iVar6 = FUN_0c200248(iVar5);
                    FUN_0c1feff0(iVar5);
                    if (iVar6 != 0) goto LAB_0c700af2;
                  }
                }
                uStack_60 = FUN_0ca4fa14(0);
                iVar5 = FUN_0ca52f6c(&uStack_60);
                if (0xd < *(int *)(iVar5 + 8) - 6U) {
LAB_0c700fb4:
                  func_0x0c596e18(auStack_a0,0,0x40);
                  FUN_0ca468b8(auStack_a0,0x2cc78668,0x2cbcd8a0);
                  puVar11 = auStack_a0;
                  FUN_0ca4ef40(6,0,0x2cc78b60,0x2cc79554,0x2cdd5340,auStack_a0);
                  iVar4 = FUN_0ca53f70(auStack_a0,0);
                  if (iVar4 < 0) {
                    uVar2 = 0x2cc78b78;
                  }
                  else {
                    iVar4 = FUN_0ca3e3b0(auStack_a0);
                    if (iVar4 != 0) {
                      do {
                        pcVar8 = (char *)norflash_calib_magic_word_valid_2(iVar4);
                        if (pcVar8 == (char *)0x0) goto LAB_0c701004;
                      } while (*pcVar8 != '\b');
                      FUN_0ca4ef40(6,0,0x2cc78bb8,0x2cc79554,0x2cdd5340,pcVar8 + 1);
                      func_0x0c596e18(&uStack_60,0);
                      func_0x0c596378(&uStack_60,auStack_a0);
                      FUN_0ca4ee80(&uStack_60,pcVar8 + 1);
                      FUN_0ca4ef40(6,0,0x2cc78be4,0x2cc79554,0x2cdd5340,&uStack_60);
                      FUN_0ca28f60(&uStack_60,0x2cbcdc4c);
                      FUN_0c913794(auStack_a0);
                      FUN_0ca4ef40(6,0,0x2cc78c08,0x2cc79554,0x2cdd5340);
                      FUN_0c8a676c(0x2cc78c2c);
LAB_0c701004:
                      FUN_0ca3e3ec(iVar4);
                      uRam200ddf40 = 5;
                      uRam200ddf44 = 0;
                      FUN_0ca4ef40(6,0,0x2cc78c38,0x2cc79554,0x2cdd5340);
                      return;
                    }
                    uVar2 = 0x2cc78b98;
                  }
                  FUN_0ca4ef40(6,0,uVar2,0x2cc79554,0x2cdd5340,puVar11);
                  uRam200ddf40 = 5;
                  uRam200ddf44 = 0;
                  return;
                }
                iVar5 = FUN_0c8a60b8();
                if (iVar5 != 0) goto LAB_0c700fb4;
              }
            }
          }
          else {
            iVar6 = FUN_0c1ff808(iVar5,0x2cc6e0cc);
            iVar7 = FUN_0c200298();
            if ((iVar7 == 0) || (*(int *)(iVar6 + 0x18) != 1 || *(int *)(iVar6 + 0x1c) != 0))
            goto LAB_0c700eb0;
LAB_0c7010ae:
            FUN_0c1feff0(iVar5);
          }
        }
      }
    }
  }
LAB_0c700af2:
  func_0x0c596e18(&uStack_60,0);
  FUN_0ca468b8(&uStack_60,0x2cc78668,0x2cbcd8a0);
  iVar5 = FUN_0ca53f70(&uStack_60,0);
  FUN_0ca4ef40(6,0,0x2cc787a0,0x2cc79554,0x2cdd5330,iVar5 == 0);
  FUN_0ca4ef40(6,0,0x2cc787e4,0x2cc79554,0x2cdd5330,cRam20109c51);
  iVar5 = FUN_0c8a60d0();
  FUN_0ca4ef40(6,0,0x2cc7881c,0x2cc79554,0x2cdd5330,0x13 < iVar5);
  uVar2 = FUN_0c8a68b8();
  FUN_0ca4ef40(6,0,0x2cc78850,0x2cc79554,0x2cdd5330,uVar2);
  FUN_0c9005fc(&uStack_60,0xf);
  FUN_0ca4ef40(6,0,0x2cc78888,0x2cc79554,0x2cdd5330,(char)uStack_60 == '\x01');
  iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6dda8,0x2cc6e0cc,0);
  if (iVar5 == 0) {
LAB_0c700bc4:
    FUN_0c1feff0(iVar5);
    uVar2 = FUN_0c7006f0();
  }
  else {
    iVar6 = FUN_0c1ff808(iVar5,0x2cc6e0cc);
    iVar7 = FUN_0c200298();
    if ((iVar7 == 0) || (*(int *)(iVar6 + 0x18) != 1 || *(int *)(iVar6 + 0x1c) != 0))
    goto LAB_0c700bc4;
    FUN_0c1feff0(iVar5);
    uVar2 = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc788c4,0x2cc79554,0x2cdd5330,uVar2);
  iVar5 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc7874c);
  if (iVar5 != 0) {
    iVar6 = FUN_0c1ff808(iVar5,0x2cbeab10);
    if (iVar6 != 0) {
      iVar7 = FUN_0c200298();
      if (iVar7 != 0) {
        bVar1 = *(byte *)(iVar6 + 0x18);
        FUN_0c1feff0(iVar5);
        bVar9 = (bVar1 & 0xfb) == 0;
        goto LAB_0c700c0a;
      }
    }
    FUN_0c1feff0(iVar5);
  }
  bVar9 = false;
LAB_0c700c0a:
  FUN_0ca4ef40(6,0,0x2cc78900,0x2cc79554,0x2cdd5330,bVar9);
  uVar10 = FUN_0ca4fa14(0);
  uStack_60 = uVar10;
  iVar5 = FUN_0ca52f6c(&uStack_60);
  FUN_0ca4ef40(6,0,0x2cc7893c,0x2cc79554,0x2cdd5330,0xd < *(int *)(iVar5 + 8) - 6U);
  uVar2 = FUN_0c8a60b8();
  FUN_0ca4ef40(6,0,0x2cc78980,0x2cc79554,0x2cdd5330,uVar2);
  uVar10 = FUN_0ca4fa14(0);
  uStack_60 = uVar10;
  iVar5 = FUN_0ca52f6c(&uStack_60);
  if (*(int *)(iVar5 + 8) - 6U < 0xe) {
    uVar2 = FUN_0c8a60b8();
  }
  else {
    uVar2 = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc789c4,0x2cc79554,0x2cdd5330,uVar2);
  FUN_0ca4ef40(6,0,0x2cc78a08,0x2cc79554,0x2cdd5330,iVar4);
  iVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc7876c,0x2cc78758,0);
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0c200264();
    if (iVar5 != 0) {
      iVar5 = FUN_0c200248(iVar4);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
    }
    FUN_0c1feff0(iVar4);
  }
  FUN_0ca4ef40(6,0,0x2cc78a40,0x2cc79554,0x2cdd5330,iVar5);
  iVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc51e08,0x2cc51f20,0);
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar6 = FUN_0c1ff808(iVar4,0x2cc51f20);
    iVar5 = FUN_0c200298();
    if (iVar5 != 0) {
      if (*(int *)(iVar6 + 0x18) == 1 && *(int *)(iVar6 + 0x1c) == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
    }
  }
  FUN_0c1feff0(iVar4);
  FUN_0ca4ef40(6,0,0x2cc78a78,0x2cc79554,0x2cdd5330,iVar5);
  iVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc78784,0x2ccac28c,0);
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0c200264();
    if (iVar5 != 0) {
      iVar5 = FUN_0c200248(iVar4);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
    }
    FUN_0c1feff0(iVar4);
  }
  FUN_0ca4ef40(6,0,0x2cc78ab4,0x2cc79554,0x2cdd5330,iVar5);
  iVar4 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc481c8,0x2cc48fa8,0);
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0c200264();
    if (iVar5 != 0) {
      iVar5 = FUN_0c200248(iVar4);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
    }
    FUN_0c1feff0(iVar4);
  }
  FUN_0ca4ef40(6,0,0x2cc78af0,0x2cc79554,0x2cdd5330,iVar5);
  FUN_0c7007a4();
  FUN_0ca4ef40(6,0,0x2cc78b34,0x2cc79554,0x2cdd5340);
  return;
}


