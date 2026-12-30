// FUN_0c53f214 @ 0xc53f214  (thumb)

void FUN_0c53f214(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_r7;
  int iVar7;
  
  FUN_0c53e638();
  iVar7 = iRam20119ce4;
  iVar6 = *(int *)(iRam20119ce4 + 0x30);
  do {
    if (iVar6 == 0) {
      FUN_0c130d20(6,0x2cbcd998,0x2cbcdc44,0x2cd2f9e8);
LAB_0c53f270:
      *unaff_r7 = 0x130b11;
      *(undefined2 *)(unaff_r7 + 2) = 0xd;
      *(undefined1 *)(unaff_r7 + 4) = 0;
      FUN_0c9e5204();
      return;
    }
    iVar1 = func_0x0c4c9518(unaff_r7 + 0x5c,iVar6);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)report_screen_on_count_power_event(0x34);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0c53e8d0();
        iVar7 = iRam20119ce4;
      }
      else {
        puVar2[0xc] = 0;
      }
      uVar3 = unaff_r7[0x5d];
      uVar4 = unaff_r7[0x5e];
      uVar5 = unaff_r7[0x5f];
      *puVar2 = unaff_r7[0x5c];
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      uVar3 = unaff_r7[0x61];
      uVar4 = unaff_r7[0x62];
      uVar5 = unaff_r7[99];
      puVar2[4] = unaff_r7[0x60];
      puVar2[5] = uVar3;
      puVar2[6] = uVar4;
      puVar2[7] = uVar5;
      uVar3 = unaff_r7[0x65];
      uVar4 = unaff_r7[0x66];
      uVar5 = unaff_r7[0x67];
      puVar2[8] = unaff_r7[100];
      puVar2[9] = uVar3;
      puVar2[10] = uVar4;
      puVar2[0xb] = uVar5;
      FUN_0c53eb84(iVar7,puVar2);
      aod_alarm_cb(puVar2);
      goto LAB_0c53f270;
    }
    iVar6 = *(int *)(iVar6 + 0x30);
  } while( true );
}


