// FUN_0c7b3ff4 @ 0xc7b3ff4  (thumb)

void FUN_0c7b3ff4(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iStack_1c;
  
  iVar3 = FUN_0c7bbf80(0x11);
  cVar1 = FUN_0c7bbfc4(0x11);
  iVar4 = FUN_0c7b0cb0();
  if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 4), iVar4 != 0)) {
    iVar9 = 0;
    iStack_1c = 0;
    (**(code **)(iVar4 + 0x58))(iVar4,1,&iStack_1c);
    if (iStack_1c == 0) {
      FUN_0ca4ef40(3,0,0x2cc9b974,0x2cc93848,0x2cde4da8);
    }
    else {
      if (cVar1 != '\0') {
        while( true ) {
          *(uint *)(iStack_1c + iVar9 + 4) = (uint)*(ushort *)(iVar3 + 0x14);
          FUN_0c7b69b0(param_1,iVar3);
          iVar3 = iVar3 + 0x2c;
          if (iVar9 == (uint)(byte)(cVar1 - 1) * 0xc) break;
          iVar9 = iVar9 + 0xc;
        }
      }
      iVar3 = FUN_0c5f480c();
      sVar2 = FUN_0c76ba24(5);
      if (sVar2 == 0) {
        uVar8 = iVar3 * 5;
      }
      else {
        uVar8 = iVar3 * 6;
      }
      uVar5 = func_0x0c597170(param_1);
      func_0x0c5964c0(uVar5,0x130);
      FUN_0c909364(uVar5,0x20119cec,0xff,0);
      func_0x0c5966a0(uVar5,0xffffff,0);
      func_0x0c595b38(uVar5,1,0);
      func_0x0c5973b8(uVar5,0x2cca9584,(uVar8 & 0xffff) / 10,(uVar8 & 0xffff) * -0x33333333);
      func_0x0c597290(uVar5,2,0,0xe0);
      uVar5 = func_0x0c597170(param_1);
      func_0x0c5964c0(uVar5,0x130);
      FUN_0c909364(uVar5,0x20119f5c,0xff,0);
      func_0x0c5966a0(uVar5,0xffffff,0);
      func_0x0c595b38(uVar5,1,0);
      uVar6 = FUN_0ca41974(0x2cc9b990);
      uVar7 = FUN_0c7782f4(1);
      func_0x0c5973b8(uVar5,uVar6,uVar7);
      func_0x0c597290(uVar5,2,0,0x133);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4da8);
  return;
}


