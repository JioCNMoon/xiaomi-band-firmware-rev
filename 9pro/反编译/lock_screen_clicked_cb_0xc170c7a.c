// lock_screen_clicked_cb @ 0xc170c7a  (thumb)

undefined8 lock_screen_clicked_cb(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  int aiStack_24 [2];
  
  uVar6 = func_0x0c1567c8();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (iVar2 != 6) {
    uVar6 = func_0x0c15273c(param_1,aiStack_24,*in_stack_00000004,in_stack_00000004[1]);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      if ((aiStack_24[0] < 0) || ((int)(*(uint *)(iVar1 + 4) & 0x7fffffff) <= aiStack_24[0])) {
        uVar5 = 0xfffffff4;
        uVar4 = 0;
      }
      else {
        uVar5 = 0;
        if (*(char *)(iVar1 + 7) < '\0') {
          uVar4 = (uint)*(ushort *)(iVar1 + (aiStack_24[0] + 8) * 2);
        }
        else {
          uVar4 = (uint)*(byte *)(aiStack_24[0] + iVar1 + 0x10);
        }
      }
      uVar6 = CONCAT44(uVar5,uVar4);
      func_0x0c14c0d0(param_1,uVar3,iVar1,iVar2);
    }
    else {
      func_0x0c14c0d0(param_1,uVar3,iVar1,iVar2);
      uVar6 = 0x600000000;
    }
  }
  return uVar6;
}


