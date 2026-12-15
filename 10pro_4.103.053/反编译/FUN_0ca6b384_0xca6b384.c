// FUN_0ca6b384 @ 0xca6b384  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca6b4b4) */
/* WARNING: Removing unreachable block (ram,0x0ca6b4da) */
/* WARNING: Removing unreachable block (ram,0x0ca6b4d4) */
/* WARNING: Removing unreachable block (ram,0x0ca6b4ce) */
/* WARNING: Removing unreachable block (ram,0x0ca6b4c8) */
/* WARNING: Removing unreachable block (ram,0x0ca6b4c2) */
/* WARNING: Removing unreachable block (ram,0x0ca6b4bc) */

int FUN_0ca6b384(int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_3 != (int *)0x0) {
    param_3 = (int *)*param_3;
  }
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2ccff6cc,0x65,0);
    uRam20135590 = 1;
    uRam20135600 = 1;
    uRam20135588 = 0x201355f8;
    uRam20135670 = 1;
    uRam201355f8 = 0x20135668;
    uRam201356e0 = 1;
    uRam20135668 = 0x201356d8;
    uRam20135750 = 1;
    uRam201356d8 = 0x20135748;
    uRam201357c0 = 1;
    uRam20135748 = 0x201357b8;
    uRam20135830 = 1;
    uRam201357b8 = 0x20135828;
    uRam201358a0 = 1;
    uRam20135898 = 0;
    uRam20135910 = 0x20135588;
    uRam20135828 = 0x20135898;
    uRam20135914 = 0x20135898;
    uRam20135908 = 0;
    return 0;
  }
  FUN_0c9e8b98(&uStack_20,&uStack_1c);
  iVar1 = FUN_0c9e8b0c(param_2,param_5,param_6,uStack_20,uStack_1c,param_3,param_4);
  if (iVar1 < 0) {
    return -iVar1;
  }
  if (iVar1 != 0) {
    *param_1 = iVar1;
  }
  return 0;
}


