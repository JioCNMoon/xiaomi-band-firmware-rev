// FUN_0c698e76 @ 0xc698e76  (thumb)

void FUN_0c698e76(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(param_1 + 4) = 3;
  if (*(char *)(unaff_r4 + 0x20) != '\0') {
    if (*(char *)(unaff_r4 + 0x22) == '\0') {
      *(undefined1 *)(param_1 + 5) = 2;
    }
    else {
      *(undefined1 *)(param_1 + 5) = 1;
      sVar1 = *(short *)(unaff_r4 + 0x24);
      if (sVar1 == 0x28) {
        *(undefined1 *)(param_1 + 6) = 1;
      }
      else if (sVar1 == 0x2d) {
        *(undefined1 *)(param_1 + 6) = 2;
      }
      else {
        if (sVar1 != 0x32) {
          *(undefined1 *)(unaff_r7 + 0x150) = 3;
          goto LAB_0c698c68;
        }
        *(undefined1 *)(param_1 + 6) = 3;
      }
    }
  }
  if (*(char *)(unaff_r4 + 0x28) != '\0') {
    cVar3 = *(char *)(unaff_r4 + 0x29);
    if (cVar3 != '\x01') {
      cVar3 = '\x02';
    }
    *(char *)(param_1 + 2) = cVar3;
  }
  FUN_0c69810c(param_1,0x20);
  FUN_0c8f7474(0x50003,0,1);
  iVar2 = FUN_0c20010c();
  if (iVar2 != 0) {
    FUN_0c1ffa50(iVar2,0x2cc5cd28,*(undefined1 *)(unaff_r4 + 0x16));
    FUN_0c1ffa50(iVar2,0x2cc5cd38,*(undefined1 *)(unaff_r4 + 0x17));
    FUN_0c1ffa50(iVar2,0x2cc5cd48,*(undefined1 *)(unaff_r4 + 0x2a));
    FUN_0c1ffa50(iVar2,0x2cc5cd60,*(char *)(unaff_r4 + 0x2b) == '\x01');
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc444e0,0x2cc5cd0c,iVar2);
    FUN_0c1feff0(iVar2);
  }
  func_0x0c596e18(unaff_r7 + 4,0,0x7c);
  FUN_0c698b20(unaff_r7 + 4);
  func_0x0c596e18(unaff_r7 + 0x80,0,200);
  *(undefined1 *)(unaff_r7 + 0x80) = 5;
  *(undefined1 *)(unaff_r7 + 0x88) = 2;
  func_0x0c595e30(unaff_r7 + 0x8c,unaff_r7 + 4,0x7c);
  FUN_0c903338(unaff_r7 + 0x80);
  FUN_0ca4ef40(6,0,0x2cc64b10,0x2cc65e90);
  FUN_0c5f49c4(unaff_r7 + 4);
  *(undefined1 *)(unaff_r7 + 0x88) = 0xd;
  func_0x0c595e30(unaff_r7 + 0x8c,unaff_r7 + 4,0x7c);
  FUN_0c903338(unaff_r7 + 0x80);
  FUN_0ca4ef40(6,0,0x2cc64b30,0x2cc65e90);
LAB_0c698c68:
  FUN_0c8ee6ac(unaff_r7 + 0x148,0);
  return;
}


