// FUN_0ca6189c @ 0xca6189c  (thumb)

undefined4 FUN_0ca6189c(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uVar3;
  
  if (param_2 != (uint *)0x0) {
    if ((param_2[2] < 1000000000) && (param_1 == 1)) {
      FUN_0ca61c8c(&uStack_28);
      bVar2 = 0;
      bVar4 = (bool)isCurrentModePrivileged();
      if (bVar4) {
        uVar3 = getBasePriority();
        bVar2 = (byte)uVar3;
      }
      bVar4 = (bool)isCurrentModePrivileged();
      if (bVar4) {
        setBasePriority(0x80);
      }
      iRam201348e8 = *param_2 - uStack_28;
      iRam201348ec = (param_2[1] - iStack_24) - (uint)(*param_2 < uStack_28);
      iRam201348f0 = param_2[2] - iStack_20;
      if (iRam201348f0 < 0) {
        bVar4 = iRam201348e8 == 0;
        iRam201348e8 = iRam201348e8 + -1;
        iRam201348f0 = iRam201348f0 + 1000000000;
        iRam201348ec = iRam201348ec - (uint)bVar4;
      }
      if (iRam201348ec < 0) {
        iRam201348f0 = 0;
        iRam201348e8 = 0;
        iRam201348ec = 0;
      }
      FUN_0ca617c8(1,param_2);
      bVar4 = (bool)isCurrentModePrivileged();
      if (bVar4) {
        setBasePriority((uint)bVar2);
      }
      if (cRam2012e0cc != '\0') {
        FUN_0c9fe0ac(param_2);
      }
      return 0;
    }
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = 0x16;
  return 0xffffffff;
}


