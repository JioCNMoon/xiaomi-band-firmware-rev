// FUN_0c827b44 @ 0xc827b44  (thumb)

void FUN_0c827b44(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x50) != 0)) &&
     (bVar1 = *(byte *)(param_1 + 0x38), (bVar1 & 0xc) != 0)) {
    iVar3 = param_1 + 0x44;
    if (bVar1 == 4) {
      uVar2 = func_0x0c597628(iVar3);
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      uVar2 = func_0x0c597308(iVar3);
      func_0x0c5960c8(iVar3,iVar3,uVar2,0);
    }
    else if (bVar1 == 8) {
      uVar2 = func_0x0c596278(iVar3);
      *(undefined4 *)(param_1 + 0x40) = uVar2;
      uVar2 = func_0x0c5961e0(iVar3);
      func_0x0c5960c8(iVar3,iVar3,uVar2,1);
    }
    FUN_0c827718(param_1);
    FUN_0c827630(param_1);
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  return;
}


