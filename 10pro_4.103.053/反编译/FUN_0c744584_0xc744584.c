// FUN_0c744584 @ 0xc744584  (thumb)

void FUN_0c744584(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (iRam2010ce5c == 0) {
    iRam2010ce5c = func_0x0c596910(0xe0);
    if (iRam2010ce5c == 0) {
      uVar1 = 0x2cc52434;
      goto LAB_0c74467a;
    }
  }
  iVar2 = iRam2010ce5c;
  uVar1 = FUN_0c735dec(0xc744375,iRam2010ce5c);
  iVar3 = iRam2010ce5c;
  *(undefined4 *)(iVar2 + 0xbc) = uVar1;
  iVar2 = *(int *)(iVar3 + 0xbc);
  uVar1 = (**(code **)(iVar2 + 0x4c))(iVar2,0,param_2);
  iVar2 = iRam2010ce5c;
  *(undefined4 *)(iVar3 + 0xc0) = uVar1;
  iVar3 = *(int *)(iVar2 + 0xbc);
  uVar1 = (**(code **)(iVar3 + 0x30))(iVar3,0,param_2);
  iVar3 = iRam2010ce5c;
  *(undefined4 *)(iVar2 + 200) = uVar1;
  iVar2 = *(int *)(iVar3 + 0xbc);
  uVar1 = (**(code **)(iVar2 + 0x1c))(iVar2,0,param_2);
  iVar2 = iRam2010ce5c;
  *(undefined4 *)(iVar3 + 0xcc) = uVar1;
  iVar3 = *(int *)(iVar2 + 0xbc);
  uVar1 = (**(code **)(iVar3 + 0x24))(iVar3,0,param_2);
  iVar3 = iRam2010ce5c;
  *(undefined4 *)(iVar2 + 0xd0) = uVar1;
  iVar2 = *(int *)(iVar3 + 0xbc);
  uVar1 = (**(code **)(iVar2 + 0x50))(iVar2,0,param_2);
  iVar2 = iRam2010ce5c;
  *(undefined4 *)(iVar3 + 0xd4) = uVar1;
  iVar3 = *(int *)(iVar2 + 0xbc);
  uVar1 = (**(code **)(iVar3 + 0x20))(iVar3,0,param_2);
  iVar3 = iRam2010ce5c;
  *(undefined4 *)(iVar2 + 0xd8) = uVar1;
  iVar2 = *(int *)(iVar3 + 0xbc);
  uVar1 = (**(code **)(iVar2 + 0x44))(iVar2,0,param_2);
  *(undefined4 *)(iVar3 + 0xc4) = uVar1;
  iVar2 = iRam2010ce5c;
  uVar1 = func_0x0c596910(0x58);
  iVar3 = iRam2010ce5c;
  *(undefined4 *)(iVar2 + 8) = uVar1;
  if (*(int *)(iVar3 + 8) != 0) {
    *(undefined4 *)(iVar3 + 4) = param_2;
    FUN_0c7443a4(param_2);
    *(undefined1 *)(iRam2010ce5c + 0xdc) = 1;
    return;
  }
  uVar1 = 0x2cc8705c;
LAB_0c74467a:
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9880,0x2cc86f3c,uVar1);
  return;
}


