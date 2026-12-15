// FUN_0c810164 @ 0xc810164  (thumb)

void FUN_0c810164(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  
  iVar1 = iRam201143f0;
  if ((param_1 != 0) && (iRam201143f0 != 0)) {
    iVar4 = iRam201143f0 + 0x68;
    uStack_30 = FUN_0ca4fa14(0);
    uVar2 = FUN_0ca52f6c(&uStack_30);
    iVar5 = iVar1 + 0xa4;
    FUN_0ca4f288(auStack_28,0x10,0x2ccac754,uVar2);
    iVar3 = FUN_0ca4eea8(iVar5,auStack_28,10);
    if (iVar3 == 0) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccac764,0x2ccac298,0x2cdeb050,iVar5,auStack_28);
    *(undefined4 *)(iVar1 + 0x7c) = 0;
    *(undefined4 *)(iVar1 + 0x80) = 0;
    *(undefined4 *)(iVar1 + 0x84) = 0;
    *(undefined4 *)(iVar1 + 0x88) = 0;
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 0;
    uVar6 = FUN_0ca4fa14(0);
    uStack_30 = uVar6;
    uVar2 = FUN_0ca52f6c(&uStack_30);
    FUN_0ca4f288(iVar1 + 0x84,0x10,0x2ccac754,uVar2);
    *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(iVar1 + 0x74);
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(undefined4 *)(iVar1 + 0x98) = 0;
    FUN_0c80fbc8(iVar4);
    FUN_0ca4ef40(6,0,0x2ccac788,0x2ccac298,0x2cdeb03c);
    if (iRam201143f0 != 0) {
      FUN_0c5f5820(iRam201143f0,4,0);
    }
    FUN_0ca4ee20(iVar5,auStack_28,0xf);
    *(undefined1 *)(iVar1 + 0xb3) = 0;
    return;
  }
  return;
}


