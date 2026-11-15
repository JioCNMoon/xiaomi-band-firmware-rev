/* _get_literal_in_config @ 0xc782620 */

/* WARNING: Removing unreachable block (ram,0x0c7825f8) */
/* WARNING: Removing unreachable block (ram,0x0c782618) */
/* WARNING: Removing unreachable block (ram,0x0c78261e) */

void _get_literal_in_config(undefined4 param_1,undefined4 param_2,code *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *unaff_r6;
  
  (*param_3)(param_1);
  pcVar1 = (char *)*unaff_r6;
  iVar2 = *(int *)(pcVar1 + 400);
  while (iVar2 != 0) {
    func_0x0c21c6b0(3);
    pcVar1 = (char *)*unaff_r6;
    iVar2 = *(int *)(pcVar1 + 400);
  }
  if (*pcVar1 != '\0') {
    func_0x0c21e708(*(undefined4 *)(pcVar1 + 4));
    return;
  }
  return;
}

