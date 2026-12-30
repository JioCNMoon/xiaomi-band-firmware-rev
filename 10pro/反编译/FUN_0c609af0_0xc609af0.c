// FUN_0c609af0 @ 0xc609af0  (thumb)

int FUN_0c609af0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((char)((int *)*param_4)[2] != '\x16') {
    iVar1 = *(int *)*param_4;
    if (param_3 - unaff_r6 <= (int)(uint)*(byte *)(iVar1 + 6)) {
      piVar2 = (int *)(iVar1 + (param_3 - unaff_r6) * 0x10);
      goto joined_r0x0c609a9a;
    }
  }
  piVar2 = (int *)(*(int *)(unaff_r5 + 0x10) + 0x38);
joined_r0x0c609a9a:
  if (unaff_r4 != (uint *)0x0) {
    iVar1 = *piVar2;
    if (*(char *)(iVar1 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar1 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar1 + 0xc);
    }
    *unaff_r4 = uVar3;
  }
  return *piVar2 + 0x10;
}


