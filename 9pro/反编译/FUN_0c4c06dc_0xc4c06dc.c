// FUN_0c4c06dc @ 0xc4c06dc  (thumb)

undefined4 FUN_0c4c06dc(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  
  FUN_0c4bfe90();
  FUN_0c4bfeb0();
  FUN_0c4c06cc();
  for (uVar3 = 0; uVar3 < uRam200edda8; uVar3 = uVar3 + 1) {
    puVar1 = *(undefined4 **)(iRam200edda4 + uVar3 * 8);
    if ((puVar1 != (undefined4 *)0x0) && (pcVar2 = (code *)*puVar1, pcVar2 != (code *)0x0)) {
      (*pcVar2)(0);
    }
  }
  return 0;
}


