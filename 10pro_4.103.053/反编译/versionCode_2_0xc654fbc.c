// versionCode_2 @ 0xc654fbc  (thumb)

void versionCode_2(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = puRam20106c3c;
  if (puRam20106c3c != (undefined4 *)0x0) {
    uVar3 = func_0x0c595bb0();
    puVar2 = puRam20106c3c;
    *puVar1 = uVar3;
    func_0x0c596cf0(*puVar2,2);
    func_0x0c596248(*puRam20106c3c,0x150,0x1e0);
    func_0x0c595e50(*puRam20106c3c,&UNK_0c6552e5,7,0);
    func_0x0c5964b8(*puRam20106c3c,0x8000);
    func_0x0c5964d0(*puRam20106c3c,0xffffff,0);
    func_0x0c597288(*puRam20106c3c,0);
    func_0x0c597238(*puRam20106c3c,0);
    iVar4 = puRam20106c3c[1];
    if (iVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c655048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar4 + 0x2c))(iVar4,&UNK_0c6550c5,*puRam20106c3c,0);
      return;
    }
  }
  return;
}


