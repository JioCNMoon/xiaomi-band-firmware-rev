/* wchar_t @ 0xc625cb0 */

undefined4 wchar_t(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  
  uVar1 = *(undefined1 *)((uint)*(byte *)(param_4 + param_2) + param_2);
  piVar2 = (int *)func_0x0c60c1b4(uVar1,1,uRam0c625d00);
  if ((piVar2[1] != 0) && (*piVar2 != 0)) {
    iVar3 = func_0x0c60c1b4(uVar1,1,uRam0c625d00);
    pcVar4 = *(code **)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 4) = 0;
    (*pcVar4)(uVar1);
  }
  return 0;
}

