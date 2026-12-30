// FUN_0c6d732c @ 0xc6d732c  (thumb)

undefined4 FUN_0c6d732c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x84);
    puVar2 = *(undefined4 **)(param_1 + 0x80);
    FUN_0c69be0c(0x395516a4,0xc0317430,0x2cd7ffd8,0x2cd7ffb8,param_2,uVar1,0x10,8);
    FUN_0c698454(uVar1,8);
    FUN_0c69be0c(0x3852150e,0xbf380fc2,0x2cd7ffa8,0x2cd7ffa4,uVar1,puVar2,8,1);
    return *puVar2;
  }
  return 0;
}


