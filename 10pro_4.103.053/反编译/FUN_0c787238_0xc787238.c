// FUN_0c787238 @ 0xc787238  (thumb)

void FUN_0c787238(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c76b72c();
  if (iVar1 == 0) {
    return;
  }
  if (iRam2010f8c4 == 0) {
    uStack_1c = uRam2cddf3e4;
    uStack_18 = uRam2cddf3e8;
    uStack_14 = uRam2cddf3ec;
    iRam2010f8c4 = FUN_0c5f5674(&uStack_1c,0);
    if (iRam2010f8c4 == 0) goto LAB_0c7872ce;
  }
  iVar1 = iRam2010f8c4;
  if (*(int *)(iRam2010f8c4 + 0xe0) != 0) {
    uVar2 = FUN_0c20010c();
    FUN_0c1ffaf8(0,uVar2,0x2cc8cae8);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc88578,0x2cc8cae8,uVar2);
    FUN_0c1feff0(uVar2);
    puVar3 = *(undefined4 **)(iVar1 + 0xe0);
    FUN_0c76c528(0xe,*puVar3,puVar3[2],puVar3[3],puVar3[4],puVar3[5],puVar3[6],puVar3[7],puVar3[8],
                 puVar3[9],puVar3[10],puVar3[0xb],0);
    return;
  }
LAB_0c7872ce:
  FUN_0ca4ef40(3,0,0x2cc93ff4,0x2cc93848,0x2cddf3c8);
  return;
}


