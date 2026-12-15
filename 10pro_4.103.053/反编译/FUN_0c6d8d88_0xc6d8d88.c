// FUN_0c6d8d88 @ 0xc6d8d88  (thumb)

void FUN_0c6d8d88(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_1 + 0x48;
  pcVar4 = *(code **)(*(int *)(param_1 + 0x40) + 0x20);
  iVar2 = (*pcVar4)(iVar6,0x1e,param_3,pcVar4,param_4);
  *(int *)(param_1 + 0x3e28) = iVar2;
  if (0 < iVar2) {
    iVar5 = 0;
    iVar2 = iVar6;
    do {
      uVar1 = FUN_0c6db514(iVar2);
      *(undefined1 *)(iVar2 + 0x18e) = uVar1;
      iVar3 = FUN_0c6e0bf0(*(undefined4 *)(iVar2 + 0x188),iVar2 + 0x100);
      if (iVar3 == 0) {
        iVar3 = 0x2ccef414;
      }
      FUN_0ca4ecfc(iVar2 + 400,iVar3,0x80);
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x210;
    } while (iVar5 < *(int *)(param_1 + 0x3e28));
  }
  (**(code **)(*(int *)(param_1 + 0x40) + 0x24))(param_1 + 0x3e2c,0x40);
  func_0x0c596140(param_1 + 0x3e6c,iVar6);
  func_0x0c596508(param_1 + 0x3e8c,*(undefined4 *)(param_1 + 0x3e28));
  func_0x0c596140(param_1 + 0x3eac,param_1 + 0x3e2c);
  if (param_2 != 0) {
    return;
  }
  if (cRam20109710 != '\0') {
    uRam20109712 = 0x101;
  }
  return;
}


