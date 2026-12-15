// FUN_0c92d018 @ 0xc92d018  (thumb)

undefined4 FUN_0c92d018(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccdfce4,0x341,0,param_4,param_4);
  }
  else {
    puVar2 = (undefined4 *)ps_record_2(0x10,1);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[2] = param_1;
      bVar3 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
        bVar3 = (byte)uVar4;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      *puVar2 = 0x200eba78;
      puVar2[1] = puRam200eba7c;
      *puRam200eba7c = puVar2;
      puRam200eba7c = puVar2;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar3);
      }
      return 0;
    }
  }
  FUN_0ca4ef40(0x1403,0,0x2ccdfd24,0x2ce0ba60);
  return 0xfffffff4;
}


