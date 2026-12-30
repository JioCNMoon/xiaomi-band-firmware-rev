// FUN_0c324ef8 @ 0xc324ef8  (thumb)

void FUN_0c324ef8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *piRam200d4eac;
  if (((int)((uint)*(ushort *)(iVar2 + 0x48) << 0x1d) < 0) &&
     (iVar1 = FUN_0c06674e(iVar2 + 0x43,*(undefined4 *)(param_3 + 0x10),3), iVar1 == 0)) {
    FUN_0c31b45c(param_3,0,0);
  }
  else {
    FUN_0c30e788(iVar2 + 0x20,param_3);
    FUN_0c31f78c(param_3,*(undefined4 *)(param_3 + 0x10));
  }
  return;
}


