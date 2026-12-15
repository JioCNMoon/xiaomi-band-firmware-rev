// newSelected @ 0xc69ae6d  (thumb)

/* WARNING: Possible PIC construction at 0x0c69aec2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ae9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69aeb4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69aec6) */
/* WARNING: Removing unreachable block (ram,0x0c69aecc) */
/* WARNING: Removing unreachable block (ram,0x0c69aea2) */
/* WARNING: Removing unreachable block (ram,0x0c596508) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void newSelected(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 == 0) {
    return;
  }
  if ((*(char *)(param_3 + 0x108) != '\0') && ((param_1 == 3 || (param_1 == 0xc)))) {
LAB_0c69aeb8:
    return;
  }
  switch(param_1) {
  case 3:
    param_3 = param_3 + 0xa8;
    break;
  case 4:
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *(undefined4 *)(param_3 + 0xe8) = *param_2;
      *(undefined4 *)(param_3 + 0xec) = uVar1;
      *(undefined4 *)(param_3 + 0xf0) = uVar2;
      *(undefined4 *)(param_3 + 0xf4) = uVar3;
      uVar1 = param_2[5];
      uVar2 = param_2[6];
      uVar3 = param_2[7];
      *(undefined4 *)(param_3 + 0xf8) = param_2[4];
      *(undefined4 *)(param_3 + 0xfc) = uVar1;
      *(undefined4 *)(param_3 + 0x100) = uVar2;
      *(undefined4 *)(param_3 + 0x104) = uVar3;
    }
    param_2 = (undefined4 *)(param_3 + 0xe8);
    param_3 = param_3 + 0x28;
    break;
  case 5:
    param_3 = param_3 + 0x48;
    break;
  default:
    goto LAB_0c69aeb8;
  case 0xc:
    param_3 = param_3 + 0x68;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(param_3,param_2);
  return;
}


