/* unsubscribe_all_protobuf @ 0xc652fb0 */

undefined4
unsubscribe_all_protobuf
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined2 param_5,
          ushort param_6)

{
  int iVar1;
  int unaff_r6;
  
  if (param_3 == 0x26) {
    func_0x0c64acf8();
    iVar1 = func_0x0c652e7c(param_4 + (uint)param_6,param_5);
    if (iVar1 == 0) {
      func_0x0c5f817c(param_4 + (uint)param_6,param_5);
    }
  }
  else if (param_3 == 0x27) {
    func_0x0c130d74(6,uRam0c653000,uRam0c652ffc,uRam0c652ff8,param_4,
                    *(undefined4 *)(unaff_r6 + 0x30));
    return 0;
  }
  return 0;
}

