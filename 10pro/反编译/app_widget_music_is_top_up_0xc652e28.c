// app_widget_music_is_top_up @ 0xc652e28  (FUN_0c3a2658)

undefined4 app_widget_music_is_top_up(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  func_0x0c4c8980(&uStack_58,0,0x40);
  uVar2 = param_1;
  func_0x0c130d20(4,0x2cc16ae8,0x2cb9da58,0x2cd4bce4,cRam20126eb8,param_1);
  if ((param_2 == 0x11) && (iVar3 = func_0x0c130b48(0x2cc16afc,param_1,0x11), iVar3 == 0)) {
    if (cRam20126eb8 == '\0') {
      uVar2 = 0;
      func_0x0c223b84(uRam20126eb4,&UNK_0c712cfd,10000,0,0,0);
    }
    cRam20126eb8 = cRam20126eb8 + '\x01';
    if (cRam20126eb8 == '\x06') {
      iVar3 = func_0x0c31ad64(0x2cb60c60,0x2cca79a8);
      if (iVar3 == 0) {
        func_0x0c31ac44();
        uStack_58 = uRam2cc16b10;
        uStack_54 = uRam2cc16b14;
        uStack_50 = uRam2cc16b18;
        uStack_4c = uRam2cc16b1c;
        uStack_48 = uRam2cc16b20;
        uStack_44 = uRam2cc16b24;
        uStack_40 = uRam2cc16b28;
        uStack_3c = uRam2cc16b2c;
        uStack_38 = CONCAT22(uStack_38._2_2_,(short)uRam2cc16b30);
      }
      else {
        uStack_58 = uRam2cc16b34;
        uStack_54 = uRam2cc16b38;
        uStack_50 = uRam2cc16b3c;
        uStack_4c = uRam2cc16b40;
        uStack_48 = uRam2cc16b44;
        uStack_44 = uRam2cc16b48;
        uStack_40 = uRam2cc16b4c;
        uStack_3c = uRam2cc16b50;
        uStack_38 = uRam2cc16b54;
        uStack_34 = uRam2cc16b58;
      }
    }
    else {
      func_0x0c130d20(4,0x2cc16a38,0x2cb9da58,0x2cd4bce4,cRam20126eb8,uVar2);
      func_0x0c12a8bc(&uStack_58,0x40,0x2cc16b5c,cRam20126eb8);
    }
    uVar1 = func_0x0c4c85b0(&uStack_58);
    iVar3 = func_0x0c2f0b8c(uRam20126ebc,0x20126ec0,0x26,&uStack_58,uVar1);
    if (iVar3 != 0) {
      uVar2 = func_0x0c4c85b0(&uStack_58);
      func_0x0c130d20(3,0x2cc16a64,0x2cb9da58,0x2cd4bce4,uVar2);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


