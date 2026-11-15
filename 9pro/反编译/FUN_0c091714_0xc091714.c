//  @ 0xc091714  (thumb)

int FUN_0c091714(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iStack_41c;
  undefined4 uStack_418;
  undefined1 auStack_414 [348];
  undefined1 auStack_2b8 [660];
  
  func_0x0c0a63b0(auStack_2b8);
  func_0x0c0a752c(auStack_414);
  iStack_41c = 0;
  uStack_418 = 0;
  uVar1 = func_0x0c434888(0x2c624356);
  iVar2 = func_0x0c0b1314(auStack_414,0xc1267db,auStack_2b8,0x2c624356,uVar1);
  if (iVar2 == 0) {
    iVar2 = func_0x0c45909c(&iStack_41c,param_1,param_2 + 1,0,0,auStack_414);
    if ((iVar2 == 0) || (iVar3 = func_0x0c0a3740(&iStack_41c,param_1,param_2 + 1), iVar3 == 0)) {
      uVar1 = func_0x0c0ae6fc(&iStack_41c);
      uVar4 = func_0x0c071170();
      *param_5 = uVar4;
      if (param_6 == 0) {
        if (iStack_41c != 0) {
          pcVar5 = *(code **)(iStack_41c + 0x18);
          goto LAB_0c0917ea;
        }
LAB_0c091826:
        iVar3 = -16000;
      }
      else {
        if (iStack_41c == 0) goto LAB_0c091826;
        pcVar5 = *(code **)(iStack_41c + 0x1c);
LAB_0c0917ea:
        if (pcVar5 == (code *)0x0) {
          iVar3 = -0x3f00;
        }
        else {
          iVar3 = (*pcVar5)(uStack_418,param_3,param_4,uVar4,param_5 + 1,uVar1,&UNK_0c131871,
                            auStack_414);
          if (iVar3 == 0) goto LAB_0c091778;
        }
      }
      func_0x0c06b0e8(3,0x2c6243c1,0x47,-iVar3);
      func_0x0c070790(*param_5);
      *param_5 = 0;
      goto LAB_0c091778;
    }
    uVar4 = 0x36;
    uVar1 = 0x2c62438e;
    iVar2 = -iVar3;
  }
  else {
    uVar4 = 0x2b;
    uVar1 = 0x2c62435c;
    iVar3 = iVar2;
  }
  func_0x0c06b0e8(3,uVar1,uVar4,iVar2);
LAB_0c091778:
  func_0x0c0ae69e(&iStack_41c);
  func_0x0c0a7552(auStack_414);
  func_0x0c0a67a4(auStack_2b8);
  return iVar3;
}


