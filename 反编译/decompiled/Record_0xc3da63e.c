/* Record @ 0xc3da63e */

void Record(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  ushort *puVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *unaff_r4;
  ushort *unaff_r5;
  uint unaff_r6;
  
  *param_1 = (short)param_1;
  do {
    *param_4 = (char)param_1;
    puVar8 = unaff_r4;
    while( true ) {
      while( true ) {
        while( true ) {
          do {
            do {
              puVar3 = puRam0c3da678;
              unaff_r4 = puVar8 + 2;
              if (unaff_r5 == unaff_r4) {
                return;
              }
              uVar6 = (uint)*unaff_r4;
              puVar1 = puVar8 + 3;
              puVar8 = unaff_r4;
            } while (uVar6 < 0x3000);
            uVar7 = (uint)((ulonglong)unaff_r6 * (ulonglong)(uVar6 - 0x3000) >> 0x29);
            iVar5 = uVar7 * 0x300;
          } while (((uVar6 < iVar5 + 0x30c0U) || (iVar5 + 0x3300U <= uVar6)) || (uVar7 != 6));
          if (0x44bf < uVar6) break;
          puVar4 = (undefined1 *)((int)puRam0c3da678 + 3);
          *puRam0c3da678 = 0;
          func_0x0c4c89d4(puVar4,0xff,0x20);
        }
        uVar6 = uVar6 - 0x42c0 & 0xffff;
        cVar2 = (char)*puVar1;
        if (uVar6 != 0x200) break;
        puVar4 = (undefined1 *)((int)puRam0c3da678 + 3);
        *(undefined1 *)puRam0c3da678 = 0;
        func_0x0c4c89d4(puVar4,0xff,0x20);
        *(char *)((int)puVar3 + 1) = cVar2;
        if (cVar2 != '\0') {
          *(undefined1 *)puVar3 = 1;
        }
      }
      if (uVar6 != 0x202) break;
      *(char *)(puRam0c3da678 + 1) = cVar2;
    }
    param_1 = (undefined2 *)(uint)(*puVar1 >> 8);
    param_4 = (undefined1 *)((int)puRam0c3da678 + (uVar6 - 0x200));
    *(char *)((int)puRam0c3da678 + (uVar6 - 0x201)) = cVar2;
  } while( true );
}

