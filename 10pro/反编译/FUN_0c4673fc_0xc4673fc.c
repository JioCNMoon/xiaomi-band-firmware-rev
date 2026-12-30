// FUN_0c4673fc @ 0xc4673fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c46740e) */
/* WARNING: Removing unreachable block (ram,0x0c467416) */
/* WARNING: Removing unreachable block (ram,0x0c46752e) */
/* WARNING: Removing unreachable block (ram,0x0c4675ec) */
/* WARNING: Removing unreachable block (ram,0x0c467534) */
/* WARNING: Removing unreachable block (ram,0x0c467436) */
/* WARNING: Removing unreachable block (ram,0x0c4674b8) */
/* WARNING: Removing unreachable block (ram,0x0c4673d8) */

undefined4 FUN_0c4673fc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  char in_OV;
  undefined8 in_d4;
  undefined8 unaff_d11;
  
  if (in_OV != '\0') {
    VectorRoundHalvingAdd(unaff_d11,in_d4,1,1);
    func_0x0c4c91b0();
    func_0x0c4c9188();
    func_0x0c4c8090();
    func_0x0c4c8090(unaff_r4);
    uVar1 = func_0x0c4c79b0(unaff_r4);
    func_0x0c4c80e8(unaff_r4,uVar1);
    return unaff_r4;
  }
  func_0x0c4c90c0(param_1,0x1e);
  func_0x0c4c8960(param_1,2);
  func_0x0c4c8960(param_1,0x20000);
  func_0x0c4c8960(param_1,0x40000);
  func_0x0c4c83f0(param_1,&UNK_0c526a55,0x24,0x20110eec);
  func_0x0c4c83f0(param_1,&UNK_0c526a55,1,0x20110eec);
  func_0x0c4c83f0(param_1,&UNK_0c526a55,8,0x20110eec);
  func_0x0c4c7fa0(param_1,0x2cb9dd3c);
  uVar1 = func_0x0c4c9188(param_1,5,0,0xfffffff6);
  uRam20110eec = param_1;
  uRam20110ef0 = 0;
  return uVar1;
}


