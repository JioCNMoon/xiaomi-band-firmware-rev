// FUN_0c192b6c @ 0xc192b6c  (thumb)

/* WARNING: Possible PIC construction at 0x0c192bc6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c192bca) */
/* WARNING: Removing unreachable block (ram,0x0c192bce) */
/* WARNING: Removing unreachable block (ram,0x0c192bd4) */
/* WARNING: Removing unreachable block (ram,0x0c192ca0) */
/* WARNING: Removing unreachable block (ram,0x0c192bde) */
/* WARNING: Removing unreachable block (ram,0x0c192be4) */
/* WARNING: Removing unreachable block (ram,0x0c192c50) */
/* WARNING: Removing unreachable block (ram,0x0c192bec) */
/* WARNING: Removing unreachable block (ram,0x0c192bee) */
/* WARNING: Removing unreachable block (ram,0x0c192c58) */
/* WARNING: Removing unreachable block (ram,0x0c192c62) */
/* WARNING: Removing unreachable block (ram,0x0c192c06) */
/* WARNING: Removing unreachable block (ram,0x0c192c1a) */
/* WARNING: Removing unreachable block (ram,0x0c192c64) */
/* WARNING: Removing unreachable block (ram,0x0c192c84) */
/* WARNING: Removing unreachable block (ram,0x0c192ca4) */
/* WARNING: Removing unreachable block (ram,0x0c192c90) */
/* WARNING: Removing unreachable block (ram,0x0c192c98) */
/* WARNING: Removing unreachable block (ram,0x0c192c22) */

void FUN_0c192b6c(int param_1,char *param_2)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  int aiStack_90 [30];
  
  if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
    FUN_0c192750(param_1);
  }
  pcVar3 = pcRam2cd86af4;
  pcVar2 = pcRam2cd86af0;
  if ((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x50) == 0)) {
    iRam20101548 = *(int *)(param_1 + 0x50);
    (*(code *)0x2c6af1)(param_1,0x22,param_2);
    return;
  }
  aiStack_90[0] = 0;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    (*pcVar2)(param_2,aiStack_90);
    uVar4 = (*pcVar3)();
    FUN_0c192cf0(param_1,uVar4);
    cVar1 = param_2[aiStack_90[0]];
  }
  return;
}


