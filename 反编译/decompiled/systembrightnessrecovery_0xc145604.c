/* systembrightnessrecovery @ 0xc145604 */

void systembrightnessrecovery(int *param_1,uint param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 uVar3;
  
  iVar4 = (int)param_1 << 4;
  while( true ) {
    *(char *)(param_4 + 1) = (char)param_2;
    func_0x0c126bf4(param_1,param_2,iVar4);
    if (*(int *)(unaff_r6 + 0x94) == 0) break;
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(unaff_r5);
    }
    param_4 = *(int **)(unaff_r6 + 0x94);
    iVar4 = *param_4;
    *(int *)(unaff_r6 + 0x94) = iVar4;
    *param_4 = unaff_r4;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
    param_1 = param_4 + 2;
    param_2 = *(byte *)(param_4 + 1) | 2;
  }
  func_0x0c145f3c();
  return;
}

