// set_timelabel @ 0xc19aed8  (thumb)

void set_timelabel(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 uStack_200;
  undefined1 auStack_1fc [20];
  undefined4 uStack_1e8;
  undefined1 auStack_1e4 [124];
  undefined4 auStack_168 [85];
  
  uStack_1e8 = 0;
  func_0x0c4349c0(auStack_1e4,0,0x7b);
  func_0x0c41d7c0(0x2c648662,&uStack_1e8);
  iVar1 = func_0x0c434c78(&uStack_1e8,0x2c6af372);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c675391,0x2c674cc0);
  }
  else if (*(int *)(param_1 + 0x148) == 2) {
    func_0x0c06b0e8(6,0x2c6753d2,0x2c674cc0);
  }
  else {
    on_language_changed(param_1,0x2c6710a8);
    func_0x0c06b0e8(6,0x2c67539f,0x2c674cc0);
    func_0x0c4349c0(auStack_168,0,0x150);
    auStack_168[0] = 0x120310;
    uStack_200 = 0;
    func_0x0c513950(&uStack_200,0x2c7cd844,auStack_168);
    iVar1 = FUN_0c17fd9c(uStack_200);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c6753b0,0x2c674cc0);
      uVar3 = extraout_r1;
    }
    else {
      func_0x0c5131a8(auStack_1fc,iVar1,uStack_200);
      iVar2 = func_0x0c5138d0(auStack_1fc,0x2c7cd844,auStack_168);
      if (iVar2 == 0) {
        func_0x0c06b0e8(3,0x2c6753c2,0x2c674cc0,uStack_200);
      }
      else {
        func_0x0c3b9cb4(*(undefined4 *)(param_1 + 0x14),10,iVar1,uStack_200,0,0);
      }
      FUN_0c17fdac(iVar1);
      uVar3 = extraout_r1_00;
    }
    FUN_0c198384(param_1,uVar3,3600000,0);
  }
  return;
}


