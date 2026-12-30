// FUN_0c751344 @ 0xc751344  (thumb)

undefined4 FUN_0c751344(undefined1 *param_1,ushort *param_2)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  
  FUN_0c72a26c(0x17,0x2cda0194);
  if (piRam2013c118 == (int *)0x0) {
    uVar3 = 0x100;
  }
  else {
    FUN_0c780c98(uRam2013bd98);
    uVar2 = *(ushort *)(*piRam2013c118 + 0x48);
    if ((uVar2 & 2) == 0) {
      if (param_2 != (ushort *)0x0) {
        *param_2 = uVar2 & 2;
      }
      if (param_1 != (undefined1 *)0x0) {
        *param_1 = 0;
      }
    }
    else {
      uVar3 = *(undefined4 *)(*piRam2013c118 + 0x28);
      sVar1 = func_0x0c4c85b0(uVar3);
      uVar2 = sVar1 + 1;
      if (param_1 == (undefined1 *)0x0) {
        if (param_2 != (ushort *)0x0) {
          *param_2 = uVar2;
        }
      }
      else if (param_2 == (ushort *)0x0) {
        func_0x0c4c8db0(param_1,uVar3,uVar2);
      }
      else if (*param_2 < uVar2) {
        uVar2 = FUN_0c72c2f4(uVar3,uVar2,param_1,*param_2,1);
        *param_2 = uVar2;
      }
      else {
        func_0x0c4c8db0(param_1,uVar3,uVar2);
        *param_2 = uVar2;
      }
    }
    FUN_0c780ca8(uRam2013bd98);
    uVar3 = 0;
  }
  FUN_0c72a308(0x17,0x2cda0194);
  return uVar3;
}


