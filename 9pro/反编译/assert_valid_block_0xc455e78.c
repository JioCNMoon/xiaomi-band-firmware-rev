// assert_valid_block @ 0xc455e78  (thumb)

undefined4
assert_valid_block(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_e8 [63];
  char acStack_a9 [133];
  
  func_0x0c068350(auStack_e8,0x40,0x2c6488d8,param_1);
  func_0x0c06b6bc(param_3,0);
  bVar1 = false;
LAB_0c455ea6:
  iVar2 = func_0x0c069f94(acStack_a9 + 1,0x80,param_3);
  if (iVar2 == 0) goto LAB_0c455f30;
  iVar2 = func_0x0c066608(0x2c6580a2,acStack_a9 + 1,2);
  if ((((iVar2 == 0) || (iVar2 = func_0x0c066608(0x2c77d6ce,acStack_a9 + 1,2), iVar2 == 0)) ||
      (acStack_a9[1] == '#')) || (acStack_a9[1] == ';')) goto LAB_0c455ea6;
  pcVar3 = (char *)func_0x0c0667a4(acStack_a9 + 1,0x3d);
  if ((pcVar3 == (char *)0x0) || (!bVar1)) {
    uVar4 = func_0x0c434888(auStack_e8);
    iVar2 = func_0x0c066608(auStack_e8,acStack_a9 + 1,uVar4);
    if (iVar2 != 0) goto LAB_0c455ea6;
  }
  else {
    uVar4 = func_0x0c434888(param_2);
    iVar2 = func_0x0c066608(param_2,acStack_a9 + 1,uVar4);
    if (iVar2 == 0) {
      iVar2 = func_0x0c434888(acStack_a9 + 1);
      acStack_a9[iVar2] = '\0';
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 == ' ');
      uVar5 = func_0x0c434888(pcVar3);
      if (uVar5 < 0x41) {
        func_0x0c0669b4(param_4,pcVar3);
        uVar4 = 0;
      }
      else {
LAB_0c455f30:
        uVar4 = 0xffffffff;
      }
      return uVar4;
    }
  }
  bVar1 = true;
  goto LAB_0c455ea6;
}


