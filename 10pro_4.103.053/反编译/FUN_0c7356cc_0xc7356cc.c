// FUN_0c7356cc @ 0xc7356cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c7356cc(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    FUN_0c8d8cfc(param_2,param_2 + 0x2c);
  }
  FUN_0c8f7474(0x16000c,0,1);
  puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = 0x16000a;
    puVar1[1] = 0;
    puVar1[2] = 0;
    uVar2 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar1);
  }
  return uVar2;
}


