// FUN_0c729890 @ 0xc729890  (thumb)

uint FUN_0c729890(char param_1,int param_2,uint *param_3,int param_4,char param_5)

{
  uint uVar1;
  uint uStack_14;
  undefined1 auStack_10 [4];
  uint uStack_c;
  
  uStack_c = 0;
  if ((((param_1 == '\0') && (param_2 != 0)) && (param_3 != (uint *)0x0)) && (param_4 != 0)) {
    uStack_c = FUN_0c72910c(0,auStack_10,param_4);
    uVar1 = FUN_0c7295cc(0,param_2,auStack_10,&uStack_14);
    uStack_c = uStack_c | uVar1;
    if (((((uStack_c & 1) == 0) && ((uStack_c & 2) == 0)) &&
        (((uStack_c & 4) == 0 && (((uStack_c & 8) == 0 && (3000 < uStack_14)))))) &&
       (uStack_14 < 10000)) {
      if (uStack_14 < 4000) {
        uStack_14 = 4000;
      }
      uStack_14 = uStack_14 - 4000;
    }
    if (param_5 == '\0') {
      *param_3 = uStack_14;
      uRam20139774 = uStack_14;
    }
    else {
      uVar1 = FUN_0c7277b0(0,iRam2013975c + 0x798,&uStack_14,param_3);
      uStack_c = uStack_c | uVar1;
    }
  }
  else {
    uStack_c = 4;
  }
  return uStack_c;
}


