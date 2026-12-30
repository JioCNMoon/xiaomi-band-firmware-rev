// FUN_0c0eeb00 @ 0xc0eeb00  (thumb)

void FUN_0c0eeb00(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int unaff_r4;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_r7;
  undefined4 in_cr2;
  
  *(char *)(unaff_r7 + param_1) = (char)param_1;
  iVar2 = unaff_r4 + -0x32c;
  coprocessor_store(0xc,in_cr2,unaff_r4);
  *(char *)(param_3 + param_1) = (char)iVar2;
  iVar4 = *(int *)(*(int *)(param_1 + 0x30) + 0x14);
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x30) + 0x10);
  do {
    if (piVar3 == (int *)0x0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      return;
    }
    while (piVar3[1] == (param_1 - iVar4 >> 3) * -0x49249249 + -1) {
      FUN_0c110b44(piVar3 + 2,2,4,piVar3[1],param_4,iVar2);
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar5 & 0xff);
        }
        return;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}


