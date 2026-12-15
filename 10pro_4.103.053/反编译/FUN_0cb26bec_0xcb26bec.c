// FUN_0cb26bec @ 0xcb26bec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb26c08) */
/* WARNING: Removing unreachable block (ram,0x0cb26c0a) */
/* WARNING: Removing unreachable block (ram,0x0cb26c0e) */
/* WARNING: Removing unreachable block (ram,0x0cb26c14) */
/* WARNING: Removing unreachable block (ram,0x0cb26c20) */
/* WARNING: Removing unreachable block (ram,0x0cb26c18) */

undefined4
FUN_0cb26bec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if ((param_1 != (undefined4 *)0x0) && (pcVar1 = (code *)*param_1, pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1,0x2ce1bb51,param_3,pcVar1,param_4);
  }
  uVar2 = FUN_0ca47fd4();
  if ((int)((ulonglong)uVar2 >> 0x20) != 0) {
    return *(undefined4 *)((int)uVar2 + 0xb4);
  }
  return param_3;
}


