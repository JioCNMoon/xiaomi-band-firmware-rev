// FUN_0c328c50 @ 0xc328c50  (thumb)

void FUN_0c328c50(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (((uint)(param_3 << 8) >> 0x18 == 2) &&
     (iVar1 = FUN_0c3270c4(param_1,(uint)(param_3 << 0x10) >> 0x18,2,param_4,param_4), iVar1 != 0))
  {
    uVar3 = (uint)*(byte *)(param_4 + 2);
    if ((uVar3 != 0) && (pcRam200d528c != (code *)0x0)) {
      if (uVar3 < 0x10) {
        uVar2 = 0x2c6f80e2;
      }
      else {
        uVar2 = 1;
      }
      if (uVar3 < 0x10) {
        uVar2 = (uint)*(byte *)(uVar2 + uVar3);
      }
      (*pcRam200d528c)(*(undefined4 *)(iVar1 + 0xc),0x14,uVar2);
    }
    FUN_0c30ea04(0x200d52f8,iVar1);
    FUN_0c070790(iVar1 + -4);
  }
  FUN_0c070790(param_4);
  return;
}


