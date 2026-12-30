// FUN_0c534ca8 @ 0xc534ca8  (thumb)

void FUN_0c534ca8(int param_1,int param_2,int param_3,undefined4 param_4)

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
            if (iVar2 == 0) goto LAB_0c534d82;
            iVar3 = iVar3 + 1;
          } while (param_3 != iVar3);
        }
        switch(*(undefined1 *)(iVar2 + 1)) {
        case 0:
        case 1:
          func_0x0c4c8a30(param_2);
          FUN_0c534a8c(param_2,iVar2);
          return;
        case 2:
          func_0x0c4c8a30(param_2);
          FUN_0c534698(param_2,iVar2);
          return;
        case 3:
          func_0x0c4c8a30(param_2);
          FUN_0c5343b8(param_2,iVar2);
          return;
        case 4:
          func_0x0c4c8a30(param_2);
          FUN_0c534528(param_2,iVar2);
          return;
        case 5:
          func_0x0c4c8a30(param_2);
          FUN_0c5349e4(param_2,iVar2);
          return;
        default:
          return;
        }
      }
LAB_0c534d82:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc534d86);
      (*pcVar1)();
    }
    uVar4 = 0x2cbe0244;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f0ac,uVar4);
  return;
}


