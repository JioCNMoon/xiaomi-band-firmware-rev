/* app_notify_reminder_model @ 0xc2bb634 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c2bb624 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void app_notify_reminder_model(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  bool bVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar3 = func_0x0c67db94((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,_DAT_0c2bb674);
    uVar5 = func_0x0c68535c(uVar3);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar1 = func_0x0c67e4b0((int)uVar5,uVar3);
    bVar4 = unaff_r5 == 0xfe;
    unaff_r5 = unaff_r5 + 1;
    *(undefined1 *)(unaff_r4 + 1) = uVar1;
    if (bVar4) break;
    func_0x0c67de2c(*(undefined4 *)(unaff_r7 + 4));
    uVar5 = func_0x0c67df00();
    func_0x0c67de2c(unaff_r5);
    uVar2 = func_0x0c67e154();
    uVar5 = func_0x0c687334(uVar2,uVar3,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    uVar5 = func_0x0c67df00((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    unaff_r4 = unaff_r4 + 1;
  }
  *(undefined1 *)(unaff_r4 + 2) = 0xff;
  return;
}

