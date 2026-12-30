// FUN_0c2780e4 @ 0xc2780e4  (thumb)

int FUN_0c2780e4(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                undefined1 *param_5)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined8 uVar6;
  int *piStack_3c;
  undefined1 auStack_29 [5];
  
  *param_5 = 0;
  *param_4 = 0;
  if ((iRam201038bc < (int)(uint)(uRam201038b8 < (uint)*(ushort *)(param_1 + 0x22) << 1)) &&
     (iVar1 = FUN_0c275128(param_1,param_3,param_5), iVar1 != 0)) {
    return iVar1;
  }
  piStack_3c = piRam201038c4;
  if (piRam201038c4 != (int *)0x0) {
    piStack_3c = (int *)0x0;
    piVar4 = piRam201038c4;
    do {
      while( true ) {
        if ((int)(uint)*(ushort *)(param_1 + 0x22) <= iRam201037b4) {
          *param_4 = 1;
          return 0;
        }
        auStack_29[0] = 0;
        if (*(char *)((int)piVar4 + 0x115) == '\0') break;
LAB_0c278204:
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0c27820e;
      }
      if (piVar4[0x46] == 0 && piVar4[0x47] == 0) {
LAB_0c278156:
        *(undefined1 *)((int)piVar4 + 0x115) = 1;
        iVar1 = FUN_0c2748a8(param_1,piVar4);
        if (iVar1 != 0) {
          return iVar1;
        }
        puVar2 = (undefined1 *)report_screen_on_count_power_event(0x100);
        if (puVar2 == (undefined1 *)0x0) {
          return 0x1b;
        }
        FUN_0c25f9e4(piVar4[4],0xed,*(byte *)(param_1 + 0x24) ^ 1);
        FUN_0c25f9e4(piVar4[4],0x2777,piVar4);
        FUN_0c25f9e4(piVar4[4],0x4efb,&UNK_0c339f29);
        FUN_0c25f9e4(piVar4[4],0x2749,piVar4);
        FUN_0c25f9e4(piVar4[4],0x2b,0);
        iVar1 = FUN_0c256eb0(param_2,piVar4[4]);
        if (iVar1 != 0) {
          iVar1 = 0x1b;
LAB_0c2781c0:
          aod_alarm_cb(puVar2);
          return iVar1;
        }
        iVar1 = FUN_0c275128(param_1,param_3,auStack_29);
        if (iVar1 != 0) goto LAB_0c2781c0;
        *puVar2 = 0;
        FUN_0c25f9e4(piVar4[4],0x271a,puVar2);
        piVar4[0x58] = (int)puVar2;
        iRam201037b4 = iRam201037b4 + 1;
        *(undefined1 *)((int)piVar4 + 0x115) = 1;
        *param_5 = 1;
        goto LAB_0c278204;
      }
      uVar6 = FUN_0c131664();
      iVar1 = (int)((ulonglong)uVar6 >> 0x20);
      iVar3 = piVar4[0x47];
      bVar5 = (uint)uVar6 < (uint)piVar4[0x46];
      if ((int)((iVar1 - iVar3) - (uint)bVar5) < 0 ==
          (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar5))) goto LAB_0c278156;
      piVar4 = (int *)*piVar4;
      piStack_3c = (int *)0x1;
    } while (piVar4 != (int *)0x0);
  }
LAB_0c27820e:
  *param_4 = (char)piStack_3c;
  return 0;
}


