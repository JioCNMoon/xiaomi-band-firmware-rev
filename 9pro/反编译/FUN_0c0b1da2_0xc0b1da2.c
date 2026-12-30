// FUN_0c0b1da2 @ 0xc0b1da2  (thumb)

int FUN_0c0b1da2(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  
  if (param_2 < 2) {
    if ((param_3 & 0xf) == 0) {
      param_6 = param_6 + param_3;
      param_5 = param_5 + param_3;
      if (param_2 == 0) {
        while( true ) {
          iVar2 = param_5 - param_3;
          iVar1 = param_6 - param_3;
          if (param_3 == 0) break;
          func_0x0c4349f0(auStack_30,iVar2,0x10);
          iVar2 = lv_freetpye_face_requester(param_1,iVar2,iVar1);
          if (iVar2 != 0) {
            return iVar2;
          }
          FUN_0c0a7b60(iVar1,iVar1,param_4,0x10);
          func_0x0c4349f0(param_4,auStack_30,0x10);
          param_3 = param_3 - 0x10;
        }
      }
      else {
        while( true ) {
          iVar2 = param_6 - param_3;
          if (param_3 == 0) break;
          FUN_0c0a7b60(iVar2,param_5 - param_3,param_4,0x10);
          iVar1 = FUN_0c0b1498(param_1,iVar2,iVar2);
          if (iVar1 != 0) {
            return iVar1;
          }
          func_0x0c4349f0(param_4,iVar2,0x10);
          param_3 = param_3 - 0x10;
        }
      }
      iVar2 = 0;
    }
    else {
      iVar2 = -0x22;
    }
  }
  else {
    iVar2 = -0x21;
  }
  return iVar2;
}


