// Remote_OOB_Data_Request_Reply @ 0xc506d14  (FUN_0c3a2658)

void Remote_OOB_Data_Request_Reply(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam20117590;
  if (*param_1 != 0x1d0002) {
    return;
  }
  uVar2 = func_0x0c125c38(0x2cbc087c);
  func_0x0c40a950(uVar1,uVar2);
  func_0x0c50645c(uRam201175bc,1);
  func_0x0c5064f0(uRam20117594,1);
  return;
}


