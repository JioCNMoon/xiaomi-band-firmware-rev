// FUN_0c90eb9c @ 0xc90eb9c  (thumb)

void FUN_0c90eb9c(int param_1)

{
  undefined4 *puVar1;
  
  iRam200eb6b0 = param_1;
  if (param_1 != 0) {
    func_0x0c597388();
    func_0x0c596248(iRam200eb6b0,0x200007d1);
    func_0x0c597290(iRam200eb6b0,2,0);
    func_0x0c5963f0(uRam200eb6b8,iRam200eb6b0);
    puVar1 = (undefined4 *)ps_record_2(1,0x18);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0xc90ea41;
      *puVar1 = 0x20117cac;
      puVar1[1] = puRam20117cb0;
      *puRam20117cb0 = puVar1;
      puRam20117cb0 = puVar1;
    }
    return;
  }
  return;
}


