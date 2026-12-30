// FUN_0c494658 @ 0xc494658  (thumb)

void FUN_0c494658(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c31ae44(0x2cbaa954,1);
  FUN_0c9b22f4(2);
  isArray(*(undefined4 *)(iRam20112318 + 8),1);
  iVar1 = defineProperties(uRam2011230c,0x200d27d8);
  puStack_2c = &UNK_0c554ab1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uRam20112308 = 1;
  uStack_28 = FUN_0c125c38(0x2cbaa970);
  uVar2 = FUN_0c125c38(0x2cbaa984);
  FUN_0c40a130(iVar1,0,0,uVar2,0,&puStack_2c,1);
  uVar2 = *(undefined4 *)(iVar1 + 0x68);
  uVar3 = *(undefined4 *)(iVar1 + 0x48);
  func_0x0c4c8628(uVar2,0x14a,0x58);
  func_0x0c4c8500(uVar2,100,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x2222);
  func_0x0c4c8cb8(uVar2,uStack_30,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x18);
  return;
}


