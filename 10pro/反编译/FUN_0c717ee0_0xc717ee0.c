// FUN_0c717ee0 @ 0xc717ee0  (thumb)

void FUN_0c717ee0(uint param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined2 uStack_3a;
  undefined1 auStack_38 [28];
  undefined1 *puStack_1c;
  
  iVar3 = iRam200e16e0;
  if (iRam200e16e0 != 0x200e16dc) {
    do {
      if (*(ushort *)(iVar3 + 0xe) == param_1) {
        uVar2 = FUN_0c714708(0x2cb3df38);
        if (2 < uVar2) {
          FUN_0c6427d0(0x2cc234a8,0x2cd9e5c0,param_1);
        }
        FUN_0c7173f0(iVar3);
        FUN_0c713194(iVar3);
        FUN_0c710644(iVar3);
        FUN_0c719b60(iVar3);
        FUN_0c718684(iVar3);
        FUN_0c718838(iVar3);
        FUN_0c719cf4(iVar3);
        FUN_0c719d94(iVar3);
        FUN_0c71ef50(iVar3);
        list_view_destory(iVar3);
        FUN_0c724118(iVar3);
        FUN_0c720618(iVar3);
        FUN_0c717324(iVar3);
        FUN_0c7199fc(iVar3);
        at_cmd(iVar3);
        FUN_0c718670(iVar3);
        FUN_0c718824(iVar3);
        FUN_0c7130ec(iVar3);
        FUN_0c719cf0(iVar3);
        FUN_0c719d90(iVar3);
        FUN_0c71ef10(iVar3);
        FUN_0c720f6c(iVar3);
        FUN_0c7240d8(iVar3);
        uStack_3a = 0x18;
        if (-1 < (int)((0x15U >> (*(ushort *)(iVar3 + 0x10) & 0xf)) << 0x1f)) {
          return;
        }
        puVar4 = *(undefined1 **)(iVar3 + 0x27c);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = (undefined1 *)hidd_receive_report_cb(0x54);
          if (puVar4 == (undefined1 *)0x0) {
            return;
          }
          *(undefined1 **)(iVar3 + 0x27c) = puVar4;
        }
        func_0x0c4c8980(puVar4,0,0x54);
        *(int *)(puVar4 + 0x50) = iVar3;
        FUN_0c12a8bc(auStack_38,0x20,0x2cb417c4,0x2cc222b8);
        iVar3 = FUN_0c641f2c(auStack_38,puVar4,&uStack_3a);
        puVar5 = puVar4;
        if (iVar3 == 0) {
          *puVar4 = 2;
          do {
            FUN_0c12a8bc(auStack_38,0x20,0x2cb417c4,0x2cc222d4);
            iVar3 = FUN_0c641f2c(auStack_38,puVar5 + 0x18,&uStack_3a);
            uVar6 = 3;
            bVar1 = true;
            puVar5 = puVar5 + 0x18;
            if (iVar3 == 0) {
              puVar4[0x18] = 3;
              return;
            }
LAB_0c7205e0:
            func_0x0c4c8980(puVar5,0,0x18);
            *puVar5 = uVar6;
          } while (!bVar1);
          return;
        }
        bVar1 = false;
        uVar6 = 2;
        goto LAB_0c7205e0;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != 0x200e16dc);
  }
  iVar3 = FUN_0c714708(0x2cb3df38);
  if (iVar3 == 0) {
    return;
  }
  puStack_1c = &stack0xfffffff4;
  FUN_0c130cf8(6,0x2cc23480);
  return;
}


