// FUN_0c7f7328 @ 0xc7f7328  (thumb)

void FUN_0c7f7328(int param_1)

{
  uint7 uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined8 uStack_28;
  undefined1 uStack_20;
  
  pcVar5 = *(char **)(param_1 + 0x114);
  if (*pcVar5 != '\x17') {
    FUN_0ca4ef40(3,0,0x2cc8d724,0x2cca7b14,0x2cde9bc0,*pcVar5);
    return;
  }
  uVar2 = (uint)(byte)pcVar5[1];
  FUN_0ca4ef40(6,0,0x2cca7b20,0x2cca7b14,0x2cde9bc0,uVar2);
  if (pcVar5[1] == '7') {
    uStack_28 = 0x3a066;
    FUN_0ca4ef40(6,0,0x2cca7b38,0x2cca7b14,0x2cde9b9c,uVar2,0x3a066,0);
    FUN_0c7f72b8(0x37,0x2b,&uStack_28,8);
    return;
  }
  if (pcVar5[1] != '8') {
    return;
  }
  uVar2 = *(uint *)(pcVar5 + 0x10);
  iVar6 = *(int *)(pcVar5 + 0x14);
  FUN_0ca4ef40(6,0,0x2cca7b5c,0x2cca7b14,0x2cde9b70,uVar2 & 0xff);
  uVar7 = iVar6 + -1 + (uint)(uVar2 != 0);
  if (uVar7 != 0 || uVar7 < (0x10 < uVar2 - 1)) {
LAB_0c7f7416:
    uStack_20 = true;
    uStack_28 = *(longlong *)(pcVar5 + 0x10);
    uVar4 = 0x2cce1184;
    goto LAB_0c7f73be;
  }
  uVar1 = uStack_28._1_7_;
  uVar4 = uStack_28._4_4_;
  switch(uVar2) {
  case 1:
    uVar4 = 1;
    goto code_r0x0c7f73b0;
  case 2:
    uVar4 = 0;
code_r0x0c7f73b0:
    FUN_0c8f6b54(uVar4);
    goto code_r0x0c7f73b4;
  case 3:
    uVar3 = 1;
    goto code_r0x0c7f7494;
  case 4:
    uVar3 = 0;
code_r0x0c7f7494:
    uStack_28 = CONCAT71(uVar1,uVar3);
    iVar6 = FUN_0c90099c(4,(undefined4)uStack_28,uVar4);
    break;
  case 5:
    uVar3 = 1;
    goto code_r0x0c7f74ae;
  case 6:
    uVar3 = 0;
code_r0x0c7f74ae:
    uStack_28 = CONCAT71(uVar1,uVar3);
    iVar6 = FUN_0c90099c(5,(undefined4)uStack_28,uVar4);
    break;
  case 7:
    uStack_28 = CONCAT71(uVar1,1);
    iVar6 = FUN_0c90099c(0,(undefined4)uStack_28,uVar4);
    break;
  case 8:
    uStack_28 = (ulonglong)uVar1 << 8;
    iVar6 = FUN_0c90099c(0,(undefined4)uStack_28,uVar4);
    break;
  default:
    goto LAB_0c7f7416;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    goto code_r0x0c7f73b4;
  case 0x11:
    iVar6 = FUN_0c8a68b8();
    if (iVar6 == 0) {
      iVar6 = FUN_0c20010c();
      if (iVar6 == 0) {
        (*pcRam200eaea0)();
        uStack_28 = *(longlong *)(pcVar5 + 0x10);
        uVar4 = 0x2cbc4d90;
        uStack_20 = false;
      }
      else {
        FUN_0c1ffbe0(iVar6,0x2ccd01b8,0x2cbf0fcc);
        (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar6);
        FUN_0c1feff0(iVar6);
        (*pcRam200eaea0)(0);
        FUN_0c8a6828(0x2cca7b14,1);
        uStack_28 = *(longlong *)(pcVar5 + 0x10);
        uVar4 = 0x2cbc4d90;
        uStack_20 = false;
      }
      goto LAB_0c7f73be;
    }
    goto code_r0x0c7f73b4;
  }
  uStack_20 = iVar6 == 0;
  uVar4 = 0x2cce1184;
  if (!(bool)uStack_20) {
    uVar4 = 0x2cbc4d90;
  }
  uStack_28 = *(longlong *)(pcVar5 + 0x10);
LAB_0c7f73be:
  FUN_0ca4ef40(6,0,0x2cca7b80,0x2cca7b14,0x2cde9b84,uVar4);
  FUN_0c7f72b8(0x38,0x2d,&uStack_28,0x10);
  return;
code_r0x0c7f73b4:
  uStack_20 = false;
  uStack_28 = *(longlong *)(pcVar5 + 0x10);
  uVar4 = 0x2cbc4d90;
  goto LAB_0c7f73be;
}


