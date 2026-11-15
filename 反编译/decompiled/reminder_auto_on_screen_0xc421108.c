/* reminder_auto_on_screen @ 0xc421108 */

void reminder_auto_on_screen(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar1 = func_0x0c4c8264(param_1,param_2 >> 4,param_3,0x80);
  if (iVar1 == 7) {
    func_0x0c4c89d4(auStack_34,0,0x2c);
    uStack_30 = uRam0c421150;
    uStack_28 = uRam0c421154;
    (*(code *)*puRam0c421158)(auStack_34);
  }
  return;
}

