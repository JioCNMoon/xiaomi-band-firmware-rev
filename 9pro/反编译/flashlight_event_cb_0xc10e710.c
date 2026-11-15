// flashlight_event_cb @ 0xc10e710  (thumb)

void flashlight_event_cb(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uVar2 = param_2 + 3U & 0xfffffffc;
  uVar3 = (param_2 + 3U & 0xfffc) + 0xc;
  uVar4 = uVar3 & 0xffff;
  if (param_4 != (undefined4 *)0x0) {
    *(undefined4 **)((param_1 + 0x1c) * 4 + 0x200bbc38) = param_4;
    *(undefined4 **)((param_1 + 0x20) * 4 + 0x200bbc38) =
         (undefined4 *)(param_3 * uVar4 + (int)param_4);
  }
  *(short *)((param_1 + 0x48) * 2 + 0x200bbc38) = (short)uVar3;
  *(short *)((param_1 + 2) * 0x10 + 0x200bbc38) = (short)uVar2;
  uVar3 = 0;
  iVar1 = (param_1 + 2) * 0x10;
  *(short *)(iVar1 + 0x200bbc3a) = (short)param_3;
  *(undefined4 *)(iVar1 + 0x200bbc3c) = 0;
  if (param_4 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 * 0x10 + 0x200bbc50) = param_4;
    puVar5 = param_4;
    puVar7 = (undefined4 *)0x0;
    for (; puVar6 = puVar5, (uVar3 & 0xffff) < param_3; uVar3 = uVar3 + 1) {
      puVar5 = (undefined4 *)((int)puVar6 + uVar4);
      *(char *)(puVar6 + 1) = (char)param_1;
      *(undefined1 *)((int)puVar6 + 5) = 0;
      *(undefined4 *)((int)puVar6 + uVar2 + 8) = 0xddbaddba;
      *(undefined4 **)((int)puVar5 - uVar4) = puVar5;
      puVar7 = puVar6;
    }
    puVar5 = (undefined4 *)(param_3 * uVar4 + (int)param_4);
    if (puVar7 != (undefined4 *)0x0) {
      puVar5 = puVar7;
    }
    *puVar5 = 0;
    *(undefined4 **)(param_1 * 0x10 + 0x200bbc54) = puVar5;
  }
  return;
}


