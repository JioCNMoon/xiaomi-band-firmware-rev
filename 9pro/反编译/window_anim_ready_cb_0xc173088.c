// window_anim_ready_cb @ 0xc173088  (thumb)

undefined8
window_anim_ready_cb
          (undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4,undefined4 param_5,
          undefined4 param_6,uint param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar3 = (param_7 & 3) + 0x1f;
  uVar4 = param_4;
  iVar1 = func_0x0c15235c();
  if (iVar1 != 0) {
    uVar5 = func_0x0c14dd54(param_1,(param_7 & 3) + 0x23);
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar1 != 6) {
      uVar6 = func_0x0c14da68(param_1,0x10);
      puVar2 = (undefined4 *)uVar6;
      if (puVar2 != (undefined4 *)0x0) {
        if (0xfffffff4 < param_4) {
          uVar4 = *param_3;
        }
        if (0xfffffff4 < param_4) {
          *param_3 = uVar4 + 1;
        }
        puVar2[3] = 0;
        *puVar2 = param_3;
        puVar2[1] = param_4;
        *(char *)(puVar2 + 2) = (char)((int)param_7 >> 2);
        if (iVar1 != -1) {
          return uVar5;
        }
        *(undefined4 **)((int)uVar5 + 0x28) = puVar2;
        return uVar5;
      }
      func_0x0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,iVar1,iVar3);
    }
  }
  return 0x600000000;
}


