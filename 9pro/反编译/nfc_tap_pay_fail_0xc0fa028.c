// nfc_tap_pay_fail @ 0xc0fa028  (thumb)

void nfc_tap_pay_fail(int param_1,int *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  
  do {
    bVar2 = *(byte *)(param_2 + 2) & 0x3f;
    if (bVar2 == 0x16) {
      pcVar6 = (code *)*param_2;
LAB_0c0fa0d4:
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0xc);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)func_0x0c0fab84(param_1);
      }
      if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x141) {
        iVar5 = *(int *)(param_1 + 0x20);
        if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
          widget_enable(param_1);
        }
        func_0x0c0fda1c(param_1,0x14,1);
        param_2 = (int *)((int)param_2 + (*(int *)(param_1 + 0x20) - iVar5));
      }
      *(undefined2 *)(puVar4 + 8) = param_3;
      *(undefined2 *)((int)puVar4 + 0x22) = 2;
      iVar5 = *(int *)(param_1 + 0xc);
      *puVar4 = param_2;
      puVar4[1] = iVar5 + 0x140;
      *(undefined4 **)(param_1 + 0x14) = puVar4;
      if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
        func_0x0c0fdaa4(param_1,0,0xffffffff,1,(*(int *)(param_1 + 0xc) - (int)param_2 >> 4) + -1);
      }
      uVar1 = (*pcVar6)(param_1);
      func_0x0c0fdc9a(param_1,puVar4,uVar1);
      return;
    }
    if (bVar2 == 0x26) {
      pcVar6 = *(code **)(*param_2 + 0xc);
      goto LAB_0c0fa0d4;
    }
    if (bVar2 == 6) {
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0xc);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)func_0x0c0fab84(param_1);
      }
      iVar7 = *(int *)(*param_2 + 0xc);
      bVar2 = *(byte *)(iVar7 + 6);
      uVar8 = (uint)*(byte *)(iVar7 + 8);
      iVar5 = (*(int *)(param_1 + 0xc) - (int)param_2 >> 4) + -1;
      if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) >> 4 <= (int)uVar8) {
        iVar3 = *(int *)(param_1 + 0x20);
        if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
          widget_enable(param_1);
        }
        func_0x0c0fda1c(param_1,uVar8,1);
        param_2 = (int *)((int)param_2 + (*(int *)(param_1 + 0x20) - iVar3));
      }
      *(undefined2 *)(puVar4 + 8) = param_3;
      puVar4[4] = *(undefined4 *)(iVar7 + 0x34);
      *puVar4 = param_2;
      puVar4[1] = param_2 + (uVar8 + 1) * 4;
      *(undefined2 *)((int)puVar4 + 0x22) = 0;
      *(undefined4 **)(param_1 + 0x14) = puVar4;
      for (; iVar5 < (int)(uint)bVar2; iVar5 = iVar5 + 1) {
        iVar7 = *(int *)(param_1 + 0xc);
        *(int *)(param_1 + 0xc) = iVar7 + 0x10;
        *(undefined1 *)(iVar7 + 8) = 0;
      }
      func_0x0c101548(param_1,puVar4);
      return;
    }
    if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x11) {
      iVar5 = *(int *)(param_1 + 0x20);
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        widget_enable(param_1);
      }
      func_0x0c0fda1c(param_1,1);
      param_2 = (int *)((int)param_2 + (*(int *)(param_1 + 0x20) - iVar5));
    }
    func_0x0c0faad0(param_1,param_2);
  } while( true );
}


