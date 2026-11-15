/* COORD_MIN @ 0xc3fcac4 */

void COORD_MIN(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *unaff_r6;
  int unaff_r7;
  int iStack000000d0;
  int iStack00000130;
  int iStack00000160;
  int iStack00000190;
  
  iVar5 = *(int *)(param_4 + 0x78);
  *(int *)(param_2 + 0x24) = param_2;
  *(int *)(param_4 + 0x2c) = param_2;
  *unaff_r6 = 0;
  *(undefined1 *)(iVar5 + 1) = 0;
  iVar5 = *(int *)(unaff_r7 + 0x74);
  **(undefined1 **)(param_2 + 0x7c) = (char)*(undefined1 **)(param_2 + 0x7c);
  *(char *)(iVar5 + 2) = (char)iVar5;
  iVar6 = *(int *)(iVar5 + 0x18);
  if ((iVar6 != 0) && (*(int *)(iVar5 + 4) == iRam0c3fcb70)) {
    iStack000000d0 = param_4;
    iStack00000130 = param_4;
    iStack00000160 = param_4;
    iStack00000190 = param_4;
    func_0x0c130d74(6,uRam0c3fcb7c,uRam0c3fcb78,uRam0c3fcb74,*(undefined1 *)(iVar6 + 8));
    pcVar3 = pcRam0c3fcb88;
    puVar2 = puRam0c3fcb80;
    *puRam0c3fcb84 = *puRam0c3fcb80;
    cVar1 = *pcVar3;
    *puVar2 = *(undefined1 *)(iVar6 + 8);
    uVar4 = uRam0c3fcb8c;
    if (cVar1 != '\0') {
      func_0x0c130d74(6,uRam0c3fcb90,uRam0c3fcb78,uRam0c3fcb74,uRam0c3fcb8c);
      func_0x0c3fc814(uVar4);
      *pcVar3 = '\0';
    }
  }
  return;
}

