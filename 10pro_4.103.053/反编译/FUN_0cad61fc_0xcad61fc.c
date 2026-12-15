// FUN_0cad61fc @ 0xcad61fc  (thumb)

undefined4 FUN_0cad61fc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (((*(float *)(param_1 + 0x34) == 0.0) || (3 < *(byte *)(param_1 + 0x48))) ||
     (-1 < (int)((uint)((float)*(uint *)(param_1 + (*(byte *)(param_1 + 0x48) + 0xe) * 4) <
                       *(float *)(param_1 + 0x34) * 0.4) << 0x1f))) {
    uVar1 = 0;
  }
  else {
    FUN_0c561638(2,0x2ce19a02,0x2ce19ac6,(int)cRam2ce47c6a,0x2ce19a02,param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}


