//  @ 0xc2516f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c251700) */

undefined4 * FUN_0c2516f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 0x38) = unaff_r4;
  func_0x0c1bc880();
  puVar1 = (undefined4 *)FUN_0c25169c(param_2);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c1f02b4(10);
    func_0x0c1f5ad4(puVar2,*puVar1,puVar1[1],puVar1[2],0,0,*(undefined1 *)(puVar1 + 4));
    func_0x0c1c1158(puVar2,&UNK_0c2d0885,7,puVar1[3]);
    func_0x0c1f67f8(puVar2,2);
    func_0x0c1bbaba(puVar2,0x10);
    puVar1 = puVar2;
  }
  return puVar1;
}


