// render_name @ 0xc1703ec  (thumb)

void render_name(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined4 *puVar3;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined8 uVar4;
  undefined4 uStack00000000;
  
code_r0x0c1703ec:
  uStack00000000 = unaff_r8;
  on_signal();
  puVar3 = unaff_r4;
  do {
    FUN_0c14ae90();
    unaff_r4 = puVar3 + 4;
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
    if (*(int *)(unaff_r7 + 0x8c) <= *(int *)(unaff_r7 + 8)) {
      return;
    }
    unaff_r8 = render_target_value_view();
    switch(*(undefined1 *)((int)puVar3 + 0x15)) {
    case 1:
    case 2:
      if (puVar3[6] != 0) {
        func_0x0c068350(unaff_r7 + 0x10,0x40,0x2c663616,*unaff_r4);
        if (*(char *)((int)puVar3 + 0x15) == '\x02') {
          uStack00000000 = 10;
        }
        else {
          uStack00000000 = 8;
        }
        FUN_0c14f128();
      }
      if (puVar3[7] == 0) {
        uVar1 = 3;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
      }
      else {
        func_0x0c068350(unaff_r7 + 0x10,0x40,0x2c66361d,*unaff_r4);
        if (*(char *)((int)puVar3 + 0x15) == '\x02') {
          uStack00000000 = 0xb;
        }
        else {
          uStack00000000 = 9;
        }
        uVar4 = FUN_0c14f128();
        uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
        *(int *)(unaff_r7 + 0xc) = (int)uVar4;
      }
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      uStack00000000 = unaff_r8;
      on_create();
      FUN_0c14c0d0();
      FUN_0c14c0d0();
      puVar3 = unaff_r4;
      break;
    case 4:
      goto code_r0x0c170514;
    case 5:
      if (puVar3[7] != (int)puVar3[6] >> 0x1f) {
        func_0x0c48607c();
      }
      goto code_r0x0c1703ec;
    case 6:
      goto code_r0x0c1703ec;
    case 7:
      goto code_r0x0c1703ec;
    case 9:
      uVar1 = render_target_value_view();
      iVar2 = puVar3[7];
      *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
      if (iVar2 == 0) {
        uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
      }
      else if (iVar2 == 1) {
        uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
      }
      else if (iVar2 != -1) goto LAB_0c17041c;
      uStack00000000 = uVar1;
      FUN_0c14ec14();
      FUN_0c14ae90();
      goto code_r0x0c1703ec;
    default:
LAB_0c17041c:
      func_0x0c064b80();
    case 0:
    case 3:
    case 8:
      uStack00000000 = unaff_r8;
      on_resume();
      puVar3 = unaff_r4;
    }
  } while( true );
code_r0x0c170514:
  goto code_r0x0c1703ec;
}


