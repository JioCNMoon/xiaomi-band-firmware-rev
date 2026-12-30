// FUN_0c992a50 @ 0xc992a50  (thumb)

void FUN_0c992a50(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uStack_70;
  undefined *puStack_6c;
  undefined *puStack_64;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  
  uStack_70 = func_0x0ca00e08(param_2,0,0x27);
  uVar1 = 1;
  *(undefined4 *)(param_2 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x40) = 6;
  *(undefined4 *)(param_2 + 0x44) = 6;
  *(undefined4 *)(param_2 + 0x48) = 1;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined1 *)(param_2 + 0x58) = 0;
  *(undefined1 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0x8000;
  *(undefined4 *)(param_2 + 0x6c) = 0x8000;
  bVar3 = (uStack_70 & 0xff) == 1;
  *(undefined4 *)(param_2 + 0x68) = 300;
  if (bVar3) {
    uVar2 = 0x10e;
  }
  else {
    uVar2 = 0x5a;
  }
  *(undefined4 *)(param_2 + 0x54) = 200;
  *(undefined4 *)(param_2 + 0x70) = 2000;
  *(undefined1 *)(param_2 + 0x7c) = 1;
  *(bool *)(param_2 + 0x78) = bVar3;
  *(undefined4 *)(param_2 + 0x74) = uVar2;
  *(undefined2 *)(param_2 + 0x7a) = 0x101;
  if (*(char *)(param_2 + 0x79) != '\0') {
    uVar1 = 7;
  }
  FUN_0c992994(param_2,uVar1);
  if (((*(byte *)(param_2 + 0x7c) & 0xfd) == 1) && (*(char *)(param_2 + 100) != '\0')) {
    func_0x0ca00e40(&uStack_70);
    uStack_4c = 0;
    uStack_48 = 0x80000000;
    uStack_40 = *(undefined4 *)(param_2 + 0x68);
    puStack_64 = &UNK_0ca525f1;
    iStack_3c = -*(int *)(param_2 + 0x70);
    uStack_44 = 0x8000;
    puStack_6c = &UNK_0ca52989;
    uStack_70 = param_2;
    func_0x0ca00940(&uStack_70);
  }
  func_0x0ca01028(param_2);
  func_0x0ca00540(param_2,8);
  func_0x0ca00540(param_2,0x10);
  func_0x0ca00540(param_2,2);
  if (cRam2013ea78 == '\0') {
    cRam2013ea78 = '\x01';
    func_0x0ca000f0(0x2013ea6c);
    uStack_70 = CONCAT13(uStack_70._3_1_,0xffffff);
    func_0x0ca01110(0x2013ea6c,uStack_70);
    func_0x0ca006b0(0x2013ea6c,0);
    uVar1 = *(undefined4 *)(param_2 + 0x34);
    func_0x0ca011c0(0x2013ea6c,uVar1);
    func_0x0ca00a90(0x2013ea6c,uVar1);
    func_0x0ca003d0(0x2013ea6c,0);
    func_0x0ca000f0(0x2013ea60);
    func_0x0ca01110(0x2013ea60,0xffffff);
    func_0x0ca00d58(0x2013ea60,0xffffff);
    func_0x0ca008f8(0x2013ea60,*(undefined4 *)(param_2 + 0x34));
    func_0x0ca003d0(0x2013ea60,0);
    func_0x0ca00520(0x2013ea60,0x7fff);
    func_0x0ca006b0(0x2013ea60,0x40);
    func_0x0ca000f0(0x2013ea54);
    func_0x0ca01110(0x2013ea54,0xffffff);
    func_0x0ca003d0(0x2013ea54,0);
    func_0x0ca00520(0x2013ea54,0x7fff);
    func_0x0ca006b0(0x2013ea54,0xff);
  }
  func_0x0ca00e90(param_2,0x2013ea6c,0);
  func_0x0ca00e90(param_2,0x2013ea60,0x20000);
  func_0x0ca00e90(param_2,0x2013ea54,0x30000);
  return;
}


