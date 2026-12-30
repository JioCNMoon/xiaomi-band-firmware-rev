// FUN_0c006014 @ 0xc006014  (thumb)

int FUN_0c006014(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 unaff_r4;
  undefined1 *puVar8;
  int unaff_r6;
  undefined8 uVar9;
  
  if (param_1 - 0x50U < 2) {
    if (param_3 != 1) {
      BreamLtoData_Init(0x12,0x20080138);
      uVar9 = func_0x0c00b744(0x200801b1,0x2a4);
      *(int *)(int)uVar9 = (int)uVar9;
      uRam00000008 = unaff_r4;
      *(undefined4 *)((int)((ulonglong)uVar9 >> 0x20) * 0x80 + 4) = unaff_r4;
      uVar3 = LD2OS_writeFile();
      do {
        iVar4 = w11xx_set_calibvalue(0);
      } while (iVar4 == 0);
      iVar4 = 0;
      puVar8 = (undefined1 *)0x8;
      do {
        if (iVar4 == unaff_r6 * 0x40) {
          iVar4 = 0;
LAB_0c0060d8:
          FUN_0c00b6f0(0);
          BreamHelper_EnableBlindGalSearch(uVar3);
          return iVar4;
        }
        iVar5 = FUN_0c005fb8(*puVar8,puVar8[1],1);
        if (iVar5 != 0) {
          iVar4 = iVar4 * 0x100 + 1;
          goto LAB_0c0060d8;
        }
        iVar5 = FUN_0c005cc8(*puVar8,puVar8[2]);
        if (iVar5 != 0) {
          iVar4 = iVar4 * 0x100 + 2;
          goto LAB_0c0060d8;
        }
        iVar5 = FUN_0c005ce4(*puVar8,puVar8[3]);
        if (iVar5 != 0) {
          iVar4 = iVar4 * 0x100 + 3;
          goto LAB_0c0060d8;
        }
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 4;
      } while( true );
    }
    gnss_log_file_write();
    FUN_0c005fa8();
  }
  else {
    if (param_3 == 1) {
      uVar2 = 0;
    }
    else {
      iVar4 = 0;
      pbVar1 = (byte *)(param_4 * 7 + 0x200801cf);
      while (param_3 != *pbVar1) {
        iVar4 = iVar4 + 1;
        pbVar1 = pbVar1 + 1;
        if (iVar4 == 7) {
          return 3;
        }
      }
      uVar2 = (uint)*(byte *)(iVar4 + 0x200801c8);
    }
    if (param_4 < 0x20) {
      iVar4 = 0x40086004;
      uVar6 = param_4 >> 3;
    }
    else {
      iVar4 = 0x4008607c;
      uVar6 = (int)(param_4 - 0x20) >> 3;
    }
    puVar7 = (uint *)(iVar4 + uVar6 * 4);
    iVar4 = (param_4 & 7) << 2;
    *puVar7 = uVar2 << iVar4 | *puVar7 & ~(0xf << iVar4);
  }
  return 0;
}


