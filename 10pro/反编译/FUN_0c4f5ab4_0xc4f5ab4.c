// FUN_0c4f5ab4 @ 0xc4f5ab4  (thumb)

uint FUN_0c4f5ab4(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar2 = FUN_0c407e90();
  if (iVar2 == 0) {
    iVar2 = 200;
  }
  uVar3 = FUN_0c4ba58c(0x13);
  uVar3 = uVar3 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,0x2cd2b450,uVar3,iVar2,param_1);
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar5 = 0x3c;
  }
  if (uVar3 == 0) {
    uVar3 = uVar5;
  }
  if (param_2 != 0) {
    uVar6 = FUN_0c67ddd8();
    uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40590000);
    uVar7 = FUN_0c67ddd8(uVar5);
    uVar4 = fusion_center_subscribe_all
                      ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
    uVar6 = FUN_0c6851c0(uVar4);
    uVar1 = FUN_0c67e45c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    return (uint)uVar1;
  }
  return uVar3 + (int)(param_1 * (iVar2 - uVar5)) / 100 & 0xffff;
}


