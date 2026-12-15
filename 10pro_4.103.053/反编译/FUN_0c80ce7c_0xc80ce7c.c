// FUN_0c80ce7c @ 0xc80ce7c  (thumb)

void FUN_0c80ce7c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c5971f8();
  if ((piRam20114240 != (int *)0x0) && (iVar2 = *piRam20114240, iVar2 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c80cea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x10))(iVar2,piRam20114240[3],*(undefined4 *)(iVar1 + 0x18),0);
    return;
  }
  return;
}


