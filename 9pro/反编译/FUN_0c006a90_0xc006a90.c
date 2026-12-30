// FUN_0c006a90 @ 0xc006a90  (thumb)

undefined4 FUN_0c006a90(uint *param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  if (-1 < (int)((uint)(byte)param_1[1] << 0x1d)) goto LAB_0c006ab0;
  BreamLtoData_Init(0x10,0x200804ff);
  uVar3 = 0x128;
  uVar4 = 0x20080520;
LAB_0c006aaa:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              func_0x0c00b744(0x200808cb,uVar3,uVar4);
LAB_0c006ab0:
              uVar1 = FUN_0c00b4a0();
              uVar7 = *param_1;
              bVar9 = uVar7 << 1 <= uVar1;
              if (!bVar9) {
                uVar7 = 2;
              }
              uVar6 = (undefined1)uVar7;
              if (bVar9) {
                uVar6 = 1;
              }
              *(undefined1 *)(param_2 + 4) = uVar6;
              uVar7 = *param_1;
              if (!bVar9) {
                uVar1 = uVar1 << 1;
              }
              if (uVar7 <= uVar1 >> 1) break;
              BreamLtoData_Init(0x12,0x2008052c,uVar7,uVar1 >> 1);
              uVar3 = 0x14a;
              uVar4 = 0x2008054f;
            }
            if (uVar1 / 0xfe00 <= uVar7) break;
            BreamLtoData_Init(0x12,0x20080560,uVar7);
            uVar3 = 0x14c;
            uVar4 = 0x20080583;
          }
          if (*(byte *)((int)param_1 + 7) - 4 < 0x1d) break;
          BreamLtoData_Init(0x11,0x20080594);
          uVar3 = 0x14e;
          uVar4 = 0x200805a8;
        }
        uVar8 = (uint)(byte)param_1[2];
        if (uVar8 - 4 < 0x1d) break;
        BreamLtoData_Init(0x11,0x200805d4,uVar8);
        uVar3 = 0x14f;
        uVar4 = 0x200805e8;
      }
      if ((int)((uint)(byte)param_1[1] << 0x19) < 0) break;
LAB_0c006b6a:
      uVar5 = (uint)*(byte *)((int)param_1 + 9);
      if ((uVar5 < 0x21) && ((uVar5 == 0 || (uVar8 < uVar5)))) {
        if (*(byte *)((int)param_1 + 6) < 4) {
          uVar7 = ((uVar7 - 1) + uVar1) / uVar7;
          uVar1 = uVar7 + 0xff;
          uVar8 = uVar1 * 0x100 >> 0x10;
          if (uVar8 < 2) {
            uVar8 = 2;
          }
          else {
            if ((int)((uVar1 >> 8) << 0x1f) < 0) {
              uVar8 = uVar8 + 1 & 0xffff;
            }
            if (0xfd < uVar8) {
              uVar8 = 0xfe;
            }
          }
          uVar1 = ((uVar7 - 1) + uVar8) / uVar8 & 0xffff;
          if (uVar1 != 0) {
            uVar1 = uVar1 - 1 & 0xffff;
          }
          if (0xfe < uVar1) {
            uVar1 = 0xff;
          }
          uVar7 = (uVar1 * uVar8 + uVar8) - 1;
          *(char *)((int)param_2 + 0xe) = (char)uVar7;
          if (uVar7 == (uVar7 & 0xff)) {
            if (*(byte *)((int)param_1 + 10) <= uVar7) {
              *(byte *)((int)param_2 + 0xf) = *(byte *)((int)param_1 + 10);
              uVar7 = *(byte *)((int)param_1 + 7) - 1;
              if (*(byte *)((int)param_1 + 7) == 0x20) {
                uVar7 = 0;
              }
              uVar5 = ((byte)param_1[1] & 1) << 7 | ((byte)param_1[1] & 2) << 5;
              *param_2 = uVar5 | uVar1 << 8 | (uVar7 & 0x1f) << 0x10;
              bVar2 = (byte)param_1[1];
              *(ushort *)(param_2 + 2) =
                   (*(byte *)((int)param_1 + 6) & 0xf) << 7 | (bVar2 & 0x20) << 6 | bVar2 & 4 |
                   (ushort)(((uint)~(int)(char)bVar2 >> 0x1f) << 1);
              *(char *)((int)param_2 + 10) = (char)uVar8;
              uVar5 = uVar5 | uVar1 << 8 & 0xffe0ffff;
              *(byte *)((int)param_2 + 0xb) = (byte)(((uint)(byte)param_1[1] << 0x1b) >> 0x1e);
              bVar2 = (byte)(((byte)param_1[1] & 0x40) << 1);
              *(byte *)(param_2 + 3) = bVar2;
              uVar1 = (uint)*(byte *)((int)param_1 + 9);
              if (uVar1 == 0) {
                uVar1 = (byte)param_1[2] - 1;
                if ((byte)param_1[2] == 0x20) {
                  uVar1 = 0;
                }
                param_2[1] = (uVar1 & 0x1f) << 0x10 | uVar5;
              }
              else {
                uVar7 = uVar1 - 1;
                if (uVar1 == 0x20) {
                  uVar7 = 0;
                }
                param_2[1] = (uVar7 & 0x1f) << 0x10 | uVar5;
                bVar2 = (char)param_1[2] - 1U & 0x1f | bVar2 | 0x60;
              }
              *(byte *)((int)param_2 + 0xd) = bVar2;
              return 0;
            }
            BreamLtoData_Init(0x12,0x20080796);
            uVar3 = 0x17e;
            uVar4 = 0x200807bc;
          }
          else {
            BreamLtoData_Init(0x11,0x20080754,uVar7);
            uVar3 = 0x17d;
            uVar4 = 0x2008076f;
          }
        }
        else {
          BreamLtoData_Init(0x11,0x2008072c);
          uVar3 = 0x157;
          uVar4 = 0x2008073b;
        }
      }
      else {
        BreamLtoData_Init(0x11,0x200806b1);
        uVar3 = 0x155;
        uVar4 = 0x200806cf;
      }
    }
    if (*(byte *)((int)param_1 + 7) != 0x20) {
      if ((uVar8 != 0x20) && (*(byte *)((int)param_1 + 9) < 0x20)) goto LAB_0c006b6a;
      BreamLtoData_Init(0x12,0x20080643,uVar8);
      uVar3 = 0x152;
      uVar4 = 0x2008065c;
      goto LAB_0c006aaa;
    }
    BreamLtoData_Init(0x11,0x20080594);
    uVar3 = 0x151;
    uVar4 = 0x20080614;
  } while( true );
}


