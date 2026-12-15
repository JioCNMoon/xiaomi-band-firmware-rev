// FUN_0ca1e608 @ 0xca1e608  (thumb)

undefined4 *
FUN_0ca1e608(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  
  iVar3 = func_0x0cbbb1f8();
  puVar4 = (undefined4 *)FUN_0ca58054(iVar3 + 0x19);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = func_0x0cbbb388(puVar4 + 6,param_1,iVar3 + 1);
    *puVar4 = uVar5;
    puVar4[1] = param_2;
    puVar4[3] = param_3;
    puVar4[4] = param_4;
    puVar4[5] = 1;
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar6 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    puVar2 = puVar4;
    puVar4[2] = puRam2012e168;
    puRam2012e168 = puVar2;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
  }
  return puVar4;
}


