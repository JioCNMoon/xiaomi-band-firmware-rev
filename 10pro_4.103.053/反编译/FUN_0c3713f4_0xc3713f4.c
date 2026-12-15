// FUN_0c3713f4 @ 0xc3713f4  (thumb)

undefined4
FUN_0c3713f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20103258;
  if ((iRam20103258 != 0) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = 6;
    (**(code **)(iVar1 + 0x8fc))(*(undefined4 *)(iVar1 + 0x50),param_1 + 1,0xc,iVar1,param_4);
    FUN_0ca46938(param_1 + 4,0x40,0x2cbe8de4,iRam20103258 + 0x54);
    iVar1 = iRam20103258;
    *(undefined1 *)(param_1 + 0x14) = 1;
    param_1[0x17] = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)((int)param_1 + 0x62) = *(undefined2 *)(iVar1 + 0x40);
    uVar2 = *(undefined4 *)(iVar1 + 0x4c);
    param_1[0x1a] = *(undefined4 *)(iVar1 + 0x48);
    param_1[0x1b] = uVar2;
    return 0;
  }
  return 0xffffffff;
}


