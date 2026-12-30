// FUN_0c49a6c4 @ 0xc49a6c4  (thumb)

void FUN_0c49a6c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  uRam201127ac = param_3;
  cVar1 = func_0x0c4c8310();
  uVar2 = func_0x0c4c8ce8();
  if (cVar1 == '\0') {
    iVar3 = func_0x0c4c8938(uVar2,1);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cbab27c,0x2cb96350,0x2cd24bd8);
      FUN_0c9e040c(1);
      return;
    }
    FUN_0c130d20(6,0x2cbab29c,0x2cb96350,0x2cd24bd8);
    FUN_0c9e040c(0);
    return;
  }
  if (cVar1 == '\x01') {
    iVar3 = FUN_0c31ae94(0x2cb87d88,0);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    cRam201126c4 = (char)iVar3;
    iVar3 = FUN_0c31ae94(0x2cb72514);
    if ((cRam201126c4 == '\0') || (iVar3 == 0)) {
      uVar2 = FUN_0c125c38(0x2cbab2f0);
      FUN_0c130d20(6,0x2cbab30c,0x2cb96350,0x2cd24bc0);
      func_0x0c4c8a30(*unaff_r6);
      uRam201126c8 = 0;
      uRam201126cc = 0;
      uRam201126d0 = 0;
      uRam2011273c = 0;
      uRam201126dc = 0;
      uRam201126dc = FUN_0c9a7244(*unaff_r6);
      func_0x0c4c8628(uRam201126dc,0x150,0x1e0);
      uVar4 = func_0x0c4c81e0(uRam201126dc,0);
      func_0x0c4c8628(uVar4,0x144,0x200007d1);
      func_0x0c4c9188(uVar4,9,0,0);
      *(undefined2 *)(unaff_r7 + 0xc) = 0;
      *(undefined1 *)(unaff_r7 + 0xe) = 0;
      func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8770(uVar4,0,0);
      uVar5 = func_0x0c4c8d58(uVar4,0);
      func_0x0c4c7fa0(uVar5,0x2cbab330);
      func_0x0c4c9188(uVar5,2,0,0);
      uVar6 = func_0x0c4c8f30(uVar4);
      FUN_0c3ff898(uVar6,0x2010cf28,0xff,0);
      func_0x0c4c8420(uVar6,0x144);
      func_0x0c4c8830(uVar6,2,0);
      func_0x0c4c9490(uVar6,uVar2);
      func_0x0c4c8ef0(uVar6,uVar5,0xe,0);
      uVar2 = FUN_0c988474(uVar4);
      func_0x0c4c8628(uVar2,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      FUN_0c988510(uVar2,*(undefined4 *)(unaff_r7 + 8));
      FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
      uVar4 = FUN_0c125c38(0x2cbaa970);
      FUN_0c988688(uVar2,uVar4);
      *(undefined2 *)(unaff_r7 + 4) = 0xffff;
      *(undefined1 *)(unaff_r7 + 6) = 0xff;
      FUN_0c9885b4(uVar2,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c8960(uVar2,2);
      func_0x0c4c83f0(uVar2,&UNK_0c55ad61,7,0);
      func_0x0c4c8ef0(uVar2,uVar6,0xe,0);
      return;
    }
    iVar3 = func_0x0c4c8938(uVar2,1);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2cbab2d8,0x2cb96350,0x2cd24bd8);
      FUN_0c9e02d8(0);
    }
    else {
      FUN_0c130d20(6,0x2cbab2c0,0x2cb96350,0x2cd24bd8);
      FUN_0c9e02d8(1);
    }
  }
  return;
}


