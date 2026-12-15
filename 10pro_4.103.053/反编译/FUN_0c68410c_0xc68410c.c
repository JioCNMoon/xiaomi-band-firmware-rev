// FUN_0c68410c @ 0xc68410c  (thumb)

/* WARNING: Possible PIC construction at 0x0c68413c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c684140) */

void FUN_0c68410c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c5964b8(param_2,8);
  func_0x0c5964b8(param_2,0x10);
  *(undefined2 *)(param_2 + 0x35) = 2;
  cVar1 = cRam201080fc;
  *(undefined1 *)(param_2 + 0x37) = 0;
  if (cVar1 == '\0') {
    func_0x0c5960a0(0x20108100);
    func_0x0c596de0(0x20108100,0xff0000);
    func_0x0c597218(0x20108100,0);
    func_0x0c597088(0x20108100,0);
    func_0x0c595e90(0x20108100,0);
    func_0x0c596448(0x20108100,0);
    iVar2 = func_0x0c596f90(0);
    if (iVar2 < 0x1e) {
      iVar2 = 1;
    }
    else {
      iVar2 = func_0x0c596f90(0);
      iVar2 = (iVar2 + 10) / 0x14;
    }
    func_0x0c5970a0(0x20108100,iVar2);
    func_0x0c596990(0x20108100,iVar2);
    func_0x0c597300(0x20108100,0xffffff);
    func_0x0c5961b0(0x20108100,0x19);
    iVar2 = func_0x0c596f90(0);
    if (iVar2 < 0x78) {
      iVar2 = 1;
    }
    else {
      iVar2 = func_0x0c596f90(0);
      iVar2 = (iVar2 + 0x28) / 0x50;
    }
    func_0x0c5964e8(0x20108100,iVar2);
    iVar2 = func_0x0c596f90(0);
    if (iVar2 < 0x3c) {
      iVar2 = 1;
    }
    else {
      iVar2 = func_0x0c596f90(0);
      iVar2 = (iVar2 + 0x14) / 0x28;
    }
    func_0x0c596700(0x20108100,iVar2);
    iVar2 = func_0x0c596f90(0);
    if (iVar2 < 0x1e) {
      iVar2 = 1;
    }
    else {
      iVar2 = func_0x0c596f90(0);
      iVar2 = (iVar2 + 10) / 0x14;
    }
    func_0x0c595ca8(0x20108100,iVar2);
    func_0x0c5960a0(0x2010810c);
    func_0x0c596de0(0x2010810c,0xff0000);
    func_0x0c597218(0x2010810c,0);
    func_0x0c597088(0x2010810c,0);
    func_0x0c595e90(0x2010810c,0);
    func_0x0c596448(0x2010810c,0);
    func_0x0c5970a0(0x2010810c,0);
    func_0x0c596990(0x2010810c,0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0xff0000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0xffff);
    func_0x0c597300(0x2010810c,uStack_20);
    func_0x0c5961b0(0x2010810c,0x19);
    iVar2 = func_0x0c596f90(0);
    if (iVar2 < 0x78) {
      iVar2 = 1;
    }
    else {
      iVar2 = func_0x0c596f90(0);
      iVar2 = (iVar2 + 0x28) / 0x50;
    }
    func_0x0c5964e8(0x2010810c,iVar2);
    func_0x0c5960a0(0x20108118);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x6a0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x5dff);
    func_0x0c596de0(0x20108118,uStack_1c);
    func_0x0c597358(0x20108118,2);
    func_0x0c597088(0x20108118,0xff);
    func_0x0c595e90(0x20108118,0);
    func_0x0c596448(0x20108118,0);
    func_0x0c5970a0(0x20108118,0);
    func_0x0c596990(0x20108118,0);
    func_0x0c597218(0x20108118,0);
    func_0x0c596938(0x20108118,0);
    cRam201080fc = '\x01';
  }
  (*(code *)0x2c4505)(param_2,0x20108100,0);
  return;
}


