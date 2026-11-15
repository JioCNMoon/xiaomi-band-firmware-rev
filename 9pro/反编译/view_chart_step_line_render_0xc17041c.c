// view_chart_step_line_render @ 0xc17041c  (thumb)

void view_chart_step_line_render(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined4 *puVar3;
  int unaff_r7;
  undefined8 uVar4;
  
code_r0x0c17041c:
  func_0x0c064b80();
code_r0x0c170420:
LAB_0c17042a:
  on_resume();
  puVar3 = unaff_r4;
LAB_0c1704f0:
  do {
    FUN_0c14ae90();
    unaff_r4 = puVar3 + 4;
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
    if (*(int *)(unaff_r7 + 0x8c) <= *(int *)(unaff_r7 + 8)) {
      return;
    }
    render_target_value_view();
    switch(*(undefined1 *)((int)puVar3 + 0x15)) {
    case 0:
      goto code_r0x0c170420;
    case 1:
    case 2:
      if (puVar3[6] != 0) {
        func_0x0c068350(unaff_r7 + 0x10,0x40,0x2c663616,*unaff_r4);
        FUN_0c14f128();
      }
      if (puVar3[7] == 0) {
        uVar1 = 3;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
      }
      else {
        func_0x0c068350(unaff_r7 + 0x10,0x40,0x2c66361d,*unaff_r4);
        uVar4 = FUN_0c14f128();
        uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
        *(int *)(unaff_r7 + 0xc) = (int)uVar4;
      }
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      on_create();
      FUN_0c14c0d0();
      FUN_0c14c0d0();
      puVar3 = unaff_r4;
      goto LAB_0c1704f0;
    case 3:
    case 8:
      goto LAB_0c17042a;
    case 4:
      break;
    case 5:
      if (puVar3[7] != (int)puVar3[6] >> 0x1f) {
        func_0x0c48607c();
      }
      break;
    case 6:
      break;
    case 7:
      break;
    case 9:
      uVar1 = render_target_value_view();
      iVar2 = puVar3[7];
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      if (((iVar2 != 0) && (iVar2 != 1)) && (iVar2 != -1)) goto code_r0x0c17041c;
      FUN_0c14ec14();
      FUN_0c14ae90();
      break;
    default:
      goto code_r0x0c17041c;
    }
    on_signal();
    puVar3 = unaff_r4;
  } while( true );
}


