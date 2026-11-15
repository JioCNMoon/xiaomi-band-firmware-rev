/* anim_unregister_property @ 0xc9e8210 */

void anim_unregister_property(void)

{
  undefined4 uVar1;
  int unaff_r5;
  int iVar2;
  
  uVar1 = func_0x0c9e8190();
  iVar2 = *(int *)(unaff_r5 + 0xc);
  if (*(int *)(iVar2 + 4) != -2) {
    func_0x0c60c748();
  }
  *(undefined4 *)(iVar2 + 4) = uVar1;
  return;
}

