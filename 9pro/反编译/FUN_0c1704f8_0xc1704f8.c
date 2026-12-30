// FUN_0c1704f8 @ 0xc1704f8  (thumb)

void FUN_0c1704f8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined4 *puVar3;
  int unaff_r7;
  undefined8 uVar4;
  
  do {
    puVar3 = unaff_r4 + 4;
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
    if (*(int *)(unaff_r7 + 0x8c) <= *(int *)(unaff_r7 + 8)) {
      return;
    }
    FUN_0c1702d0();
    switch(*(undefined1 *)((int)unaff_r4 + 0x15)) {
    case 1:
    case 2:
      if (unaff_r4[6] != 0) {
        FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c663616,*puVar3);
        FUN_0c14f128();
      }
      if (unaff_r4[7] == 0) {
        uVar1 = 3;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
      }
      else {
        FUN_0c068350(unaff_r7 + 0x10,0x40,0x2c66361d,*puVar3);
        uVar4 = FUN_0c14f128();
        uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
        *(int *)(unaff_r7 + 0xc) = (int)uVar4;
      }
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      FUN_0c15540c();
      FUN_0c14c0d0();
      FUN_0c14c0d0();
      goto LAB_0c1704f0;
    case 4:
      break;
    case 5:
      if (unaff_r4[7] != (int)unaff_r4[6] >> 0x1f) {
        FUN_0c48607c();
      }
      break;
    case 6:
      break;
    case 7:
      break;
    case 9:
      uVar1 = FUN_0c1702d0();
      iVar2 = unaff_r4[7];
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      if (((iVar2 != 0) && (iVar2 != 1)) && (iVar2 != -1)) goto view_chart_step_line_render;
      FUN_0c14ec14();
      FUN_0c14ae90();
      break;
    default:
view_chart_step_line_render:
      FUN_0c064b80();
    case 0:
    case 3:
    case 8:
      FUN_0c153d00();
      goto LAB_0c1704f0;
    }
    FUN_0c156150();
LAB_0c1704f0:
    FUN_0c14ae90();
    unaff_r4 = puVar3;
  } while( true );
}


