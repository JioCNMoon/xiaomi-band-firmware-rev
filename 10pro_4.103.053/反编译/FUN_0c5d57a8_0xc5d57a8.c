// FUN_0c5d57a8 @ 0xc5d57a8  (thumb)

void FUN_0c5d57a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (*(short *)(param_1 + 0x84) == 0) {
    uVar7 = 0x4063b00000000000;
    uVar6 = 0x4065e00000000000;
    *(undefined2 *)(param_1 + 0x84) = 0xaf;
  }
  else {
    uVar6 = FUN_0ca9d338();
    uVar7 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xcccccccd,0x3feccccc);
  }
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar4 = (undefined4)uVar6;
  uVar6 = FUN_0ca9d318(*(undefined4 *)(param_2 + 8));
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar2 = (undefined4)uVar6;
  iVar1 = FUN_0ca9d92c(uVar2,uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  if (iVar1 == 0) {
    uVar6 = FUN_0ca9d40c(uVar4,uVar5,0x9999999a,0x3fe99999);
    iVar1 = FUN_0ca9d92c(uVar2,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    if (iVar1 != 0) {
      *(undefined4 *)(param_2 + 0xc) = 4;
      uVar6 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x84));
      FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xcccccccd,0x3feccccc);
      uVar2 = FUN_0ca9d96c();
      *(undefined4 *)(param_2 + 0x10) = uVar2;
      uVar6 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x84));
      FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fe99999);
      uVar2 = FUN_0ca9d96c();
      *(undefined4 *)(param_2 + 0x14) = uVar2;
      return;
    }
    uVar6 = FUN_0ca9d40c(uVar4,uVar5,0x66666666,0x3fe66666);
    iVar1 = FUN_0ca9d92c(uVar2,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    if (iVar1 != 0) {
      *(undefined4 *)(param_2 + 0xc) = 3;
      uVar6 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x84));
      FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x9999999a,0x3fe99999);
      uVar2 = FUN_0ca9d96c();
      *(undefined4 *)(param_2 + 0x10) = uVar2;
      uVar6 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x84));
      FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x66666666,0x3fe66666);
      uVar2 = FUN_0ca9d96c();
      *(undefined4 *)(param_2 + 0x14) = uVar2;
      return;
    }
    uVar6 = FUN_0ca9d40c(uVar4,uVar5,0x33333333,0x3fe33333);
    iVar1 = FUN_0ca9d92c(uVar2,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    if (iVar1 == 0) {
      uVar6 = FUN_0ca9d40c(uVar4,uVar5,0,0x3fe00000);
      iVar1 = FUN_0ca9d92c(uVar2,uVar3,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0xc) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0xc) = 1;
        uVar6 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x84));
        FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x33333333,0x3fe33333);
        uVar2 = FUN_0ca9d96c();
        *(undefined4 *)(param_2 + 0x10) = uVar2;
        uVar6 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x84));
        FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
        uVar2 = FUN_0ca9d96c();
        *(undefined4 *)(param_2 + 0x14) = uVar2;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0xc) = 2;
      uVar6 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x84));
      FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x66666666,0x3fe66666);
      uVar2 = FUN_0ca9d96c();
      *(undefined4 *)(param_2 + 0x10) = uVar2;
      uVar6 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x84));
      FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x33333333,0x3fe33333);
      uVar2 = FUN_0ca9d96c();
      *(undefined4 *)(param_2 + 0x14) = uVar2;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = 5;
    *(uint *)(param_2 + 0x10) = (uint)*(ushort *)(param_1 + 0x84);
    uVar6 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x84));
    FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xcccccccd,0x3feccccc);
    uVar2 = FUN_0ca9d96c();
    *(undefined4 *)(param_2 + 0x14) = uVar2;
  }
  return;
}


