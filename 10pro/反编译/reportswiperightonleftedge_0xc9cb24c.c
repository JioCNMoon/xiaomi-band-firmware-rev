// reportswiperightonleftedge @ 0xc9cb24c  (thumb)

void reportswiperightonleftedge
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffd;
  uVar1 = func_0x0ca002b8(param_2);
  func_0x0ca000c0(uVar1,0x100000);
  uVar1 = func_0x0ca002b8(param_2);
  func_0x0ca002d0(uVar1,&UNK_0ca47149,0x16,0,param_4);
  return;
}


