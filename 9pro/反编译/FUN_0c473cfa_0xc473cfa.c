// FUN_0c473cfa @ 0xc473cfa  (thumb)

undefined8 FUN_0c473cfa(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (param_1 != 2) {
    uVar3 = FUN_0c2606ac(2);
    uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
    bVar2 = 10 < (uint)uVar3;
    param_2 = uVar1 - !bVar2;
    if (uVar1 != 0 || uVar1 < bVar2) {
      uVar3 = FUN_0c2606ac(2,param_2);
      uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
      bVar2 = 0x14 < (uint)uVar3;
      param_2 = uVar1 - !bVar2;
      if (uVar1 == 0 && bVar2 <= uVar1) {
        FUN_0c2606ac(5,param_2);
        uVar3 = FUN_0c2606ac(5);
        uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
        bVar2 = 1 < (uint)uVar3;
        param_2 = uVar1 - !bVar2;
        uVar1 = (uint)(uVar1 == 0 && bVar2 <= uVar1);
        goto LAB_0c473d04;
      }
    }
  }
  uVar1 = 0;
LAB_0c473d04:
  return CONCAT44(param_2,uVar1);
}


