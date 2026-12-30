// FUN_0c0dff20 @ 0xc0dff20  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0dff42 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c0dff20(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c67ddd8(*(undefined2 *)(param_1 + 0x20));
  uVar1 = FUN_0c67ddb8(*(undefined1 *)(param_1 + 0x22));
  uVar3 = FUN_0c6872e0(0,(int)((ulonglong)in_d0 >> 0x20),uVar1);
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,
                   (int)((ulonglong)uVar3 >> 0x20));
  uVar2 = FUN_0c67e45c();
  return uVar2 >> 0x14;
}


