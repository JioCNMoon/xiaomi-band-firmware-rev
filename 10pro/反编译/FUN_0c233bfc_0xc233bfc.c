// FUN_0c233bfc @ 0xc233bfc  (thumb)

int FUN_0c233bfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (*pcRam200c9ae0)(0x18,1,param_3,pcRam200c9ae0,param_4);
  if (iVar1 != 0) {
    FUN_0c2503f0(iVar1 + 4,0);
    *(undefined4 *)(iVar1 + 0x14) = 8;
  }
  return iVar1;
}


