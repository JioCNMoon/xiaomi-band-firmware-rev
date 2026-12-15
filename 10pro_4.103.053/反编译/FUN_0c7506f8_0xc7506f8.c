// FUN_0c7506f8 @ 0xc7506f8  (thumb)

void FUN_0c7506f8(void)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  if (puRam2010d334 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda528,0x2cc87d98,0x2cc52434);
    return;
  }
  (**(code **)(puRam2010d334[0x49] + 0x9c))();
  if (puRam2010d334 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda660,0x2cc87d98,0x2cc52434);
  }
  else {
    (**(code **)(puRam2010d334[0x49] + 0x60))(puRam2010d334[0x49],0);
  }
  cVar2 = *(char *)(puRam2010d334 + 2);
  if (cVar2 == '\x02') {
    (**(code **)(puRam2010d334[0x49] + 0x54))(puRam2010d334[0x49],1);
  }
  else if (cVar2 == '\x03') {
    (**(code **)(puRam2010d334[0x49] + 0x58))(puRam2010d334[0x49],1);
  }
  else if (cVar2 == '\x04') {
    (**(code **)(puRam2010d334[0x49] + 0x5c))(puRam2010d334[0x49],1);
  }
  func_0x0c5972e8(*puRam2010d334);
  func_0x0c595d88(*puRam2010d334,0);
  func_0x0c596ea8(*puRam2010d334,0,0);
  puVar3 = puRam2010d334;
  uVar4 = FUN_0c889960(*puRam2010d334);
  puVar6 = puRam2010d334;
  puVar3[1] = uVar4;
  func_0x0c596248(puVar6[1],0x20000064);
  func_0x0c596078(puRam2010d334[1],0xc);
  if (*(char *)(puRam2010d334 + 2) == '\x02') {
    uVar7 = puRam2010d334[1];
    uVar4 = FUN_0ca41974(0x2cc87b4c);
    uRam2010d2ac = FUN_0c889fb8(uVar7,uVar4,1,0,0);
    puVar3 = puRam2010d334;
    piVar1 = puRam2010d334 + 0x49;
    *(undefined1 *)(puRam2010d334 + 9) = 0;
    puVar6 = puVar3;
    if ((*piVar1 == 0) || (puVar3[0x4f] == 0)) goto LAB_0c75079e;
    (**(code **)(*piVar1 + 0xc))();
    iVar5 = func_0x0c595db0(*(undefined4 *)puRam2010d334[0x4f]);
  }
  else {
    puVar6 = puRam2010d334;
    if (*(char *)(puRam2010d334 + 2) != '\x03') goto LAB_0c75079e;
    uVar7 = puRam2010d334[1];
    uVar4 = FUN_0ca41974(0x2cc87b90);
    uRam2010d2ac = FUN_0c889fb8(uVar7,uVar4,1,0,0);
    puVar3 = puRam2010d334;
    piVar1 = puRam2010d334 + 0x49;
    *(undefined1 *)(puRam2010d334 + 9) = 0;
    puVar6 = puVar3;
    if ((*piVar1 == 0) || (puVar3[0x50] == 0)) goto LAB_0c75079e;
    (**(code **)(*piVar1 + 0xc))();
    iVar5 = func_0x0c595db0(*(undefined4 *)puRam2010d334[0x50]);
  }
  puVar6 = puRam2010d334;
  if (iVar5 != 0) {
    FUN_0ca4ee20(puVar3 + 9,iVar5,0xfe);
    *(undefined1 *)((int)puVar3 + 0x122) = 0;
    puVar6 = puRam2010d334;
  }
LAB_0c75079e:
  func_0x0c596e18(auStack_40,0,0x28);
  uStack_3c = 0xc7501c5;
  puStack_38 = &UNK_0c750b21;
  puStack_34 = &UNK_0c750f45;
  uStack_2c = 0xc7501d5;
  puStack_28 = &UNK_0c750f25;
  puStack_24 = &UNK_0c750f35;
  FUN_0c88997c(puVar6[1],auStack_40);
  func_0x0c5964b8(puRam2010d334[1],0x1000);
  FUN_0c88b598(puRam2010d334[1],0);
  func_0x0c596078(puRam2010d334[1],0xc);
  func_0x0c596f00(puRam2010d334[1],8,0);
  uRam2010d2d8 = FUN_0c88e4f4();
  func_0x0c595d88(puRam2010d334[1],0x20,0);
  FUN_0c8899d8(puRam2010d334[1]);
  return;
}


