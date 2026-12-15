// FUN_0cbb5afc @ 0xcbb5afc  (thumb)

ushort FUN_0cbb5afc(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = (ushort)*(byte *)(param_2 + 8);
  if ((int)((uint)*(ushort *)(param_2 + 10) << 0x18) < 0) {
    if (param_3 == 0) {
      if (*(ushort *)(param_2 + 4) < uVar1) {
        *(undefined2 *)(param_2 + 8) = 0;
        uVar2 = FUN_0cbb5ec0(0,uVar1,(uint)*(ushort *)(param_1 + 0x10) +
                                     (uint)*(byte *)(param_2 + 0x14) * 0x10000);
        FUN_0cbb3f44(param_1,param_2,uVar2);
      }
      return 0;
    }
    *(undefined2 *)(param_2 + 8) = 0;
  }
  return uVar1;
}


