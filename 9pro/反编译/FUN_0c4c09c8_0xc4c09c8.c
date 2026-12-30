// FUN_0c4c09c8 @ 0xc4c09c8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4c06b4) */

int FUN_0c4c09c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < uRam200edda8; uVar3 = uVar3 + 1) {
    iVar1 = *(int *)(iRam200edda4 + uVar3 * 8);
    if (((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0x14), pcVar2 != (code *)0x0)) &&
       (iVar1 = (*pcVar2)(param_1,param_2,iRam200edda4 + uVar3 * 8), iVar1 == 1)) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}


