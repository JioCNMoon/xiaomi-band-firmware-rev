// FUN_0c747124 @ 0xc747124  (thumb)

undefined4 FUN_0c747124(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 auStack_20 [3];
  
LAB_0c74712e:
  do {
    uVar1 = FUN_0c7481cc(param_1,auStack_20);
    while( true ) {
      if (uVar1 == 0) {
        if (*param_1 < param_1[1]) {
          uVar4 = 3;
        }
        else {
          uVar4 = 0;
        }
        return uVar4;
      }
      if (uVar1 < 0x1b) {
        if (uVar1 < 0x19) goto LAB_0c74712e;
      }
      else if (uVar1 != 0x1c) goto LAB_0c74712e;
      iVar2 = FUN_0c72ac14(0x10);
      FUN_0c746938();
      iVar3 = FUN_0c746914(param_2,iVar2);
      if (iVar3 == 0) break;
      if (iVar2 == 0) goto LAB_0c74712e;
      status_init(iVar2 + -8);
      uVar1 = FUN_0c7481cc(param_1,auStack_20);
    }
    FUN_0c72ac34(param_2,iVar2);
  } while( true );
}


