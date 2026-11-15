/* widget_hour_update @ 0xc7ff2f4 */

void widget_hour_update(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int unaff_r5;
  undefined8 uVar3;
  
  uVar3 = func_0x0c7d6d98();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = func_0x0c7d62e4();
  if (iVar1 != 0) {
    func_0x0c7d7144();
  }
  func_0x0c7d644c();
  func_0x0c7d644c();
  func_0x0c7ffc30(*(undefined4 *)(*(int *)(unaff_r5 + 4) + 8),extraout_r1,(int)uVar3,uVar2);
  func_0x0c7d644c(*(undefined4 *)(*(int *)(unaff_r5 + 4) + 8),*(int *)(unaff_r5 + 4),(int)uVar3,
                  uVar2);
  return;
}

