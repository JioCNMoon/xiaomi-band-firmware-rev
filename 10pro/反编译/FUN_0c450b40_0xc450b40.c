// FUN_0c450b40 @ 0xc450b40  (thumb)

void FUN_0c450b40(int param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0x2cb9e780;
  }
  else {
    if (param_2 != 0) {
      iVar2 = func_0x0c4c9050(param_4);
      if (iVar2 != 0) {
        if (param_3 != 0) {
          iVar3 = 0;
          do {
            iVar2 = func_0x0c4c8810(param_4);
            if (iVar2 == 0) goto LAB_0c450c42;
            iVar3 = iVar3 + 1;
          } while (param_3 != iVar3);
        }
        switch(*(undefined1 *)(iVar2 + 1)) {
        case 0:
        case 1:
          func_0x0c4c8a30(param_2);
          FUN_0c450924(param_2,iVar2);
          return;
        case 2:
          func_0x0c4c8a30(param_2);
          FUN_0c4505f0(param_2,iVar2);
          return;
        case 3:
          func_0x0c4c8a30(param_2);
          FUN_0c450480(param_2,iVar2);
          return;
        case 4:
          func_0x0c4c8a30(param_2);
          FUN_0c45075c(param_2,iVar2);
          return;
        case 5:
          goto code_r0x0c450bb6;
        default:
          return;
        }
      }
LAB_0c450c42:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc450c46);
      (*pcVar1)();
    }
    uVar4 = 0x2cbe0244;
  }
  FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1fa88,uVar4);
  return;
code_r0x0c450bb6:
  func_0x0c4c8a30(param_2);
  if (iRam200d0a40 == 0) {
    uVar4 = 0x2cb991a8;
  }
  else {
    func_0x0c4c8770(param_2,0);
    iVar2 = FUN_0c9d5b40();
    if (iVar2 != 0) {
      func_0x0c4c8628(param_2,0);
      return;
    }
    uVar4 = 0x2cb991b8;
  }
  FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1fa54,uVar4);
  return;
}


