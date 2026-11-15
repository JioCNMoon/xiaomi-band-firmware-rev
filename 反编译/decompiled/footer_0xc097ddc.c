/* footer @ 0xc097ddc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int footer(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  undefined4 uVar3;
  int unaff_r6;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar4;
  
  *(undefined4 *)(param_4 + 0x24) = param_1;
  iVar1 = _DAT_0c097e1c;
  if (!in_CY || in_ZR) {
    *(undefined1 *)(param_4 + 0x81) = unaff_r4;
    *(undefined1 *)(param_4 + 0x80) = *(undefined1 *)(iVar1 + param_2);
    *(undefined1 *)(param_3 + 0x120) = 1;
    return *(int *)(param_3 + 0x118);
  }
  uVar4 = func_0x0c097bc4(param_2);
  *(uint *)(unaff_r6 + 0x4c) = (uint)uVar4 >> 0x1a;
  iVar1 = iRam0c098178;
  param_3 = param_3 >> 0x1d;
  *(uint *)(param_4 + 0x40) = param_3;
  if (*(int *)(iVar1 + 0x118) == (int)((ulonglong)uVar4 >> 0x20)) {
    if (*(char *)(iVar1 + 0x120) != '\0') {
      *(undefined1 *)(iVar1 + 0x120) = 0;
      return iVar1;
    }
    do {
      uVar2 = 0x86;
      uVar3 = uRam0c097e80;
code_r0x0c097e54:
      func_0x0c0a9ff4(3,uRam0c097e7c,uVar2,uRam0c097e78,uRam0c097e74,uVar3,param_3);
      func_0x0c0a84d4();
    } while( true );
  }
  uVar2 = 0x85;
  uVar3 = uRam0c097e70;
  goto code_r0x0c097e54;
}

