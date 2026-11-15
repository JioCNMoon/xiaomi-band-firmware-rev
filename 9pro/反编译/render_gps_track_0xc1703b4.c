// render_gps_track @ 0xc1703b4  (thumb)

void render_gps_track(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined8 uVar6;
  int iStack00000000;
  uint uStack00000010;
  
  uVar2 = param_1;
  uVar1 = param_2;
code_r0x0c1703bc:
  uStack00000010 = uVar1;
  iStack00000000 = uVar2;
  FUN_0c14ec14();
  FUN_0c14ae90();
  if (unaff_r8 == 199) {
    unaff_r6 = 1;
  }
  else if (unaff_r8 == 0xd0) {
    unaff_r6 = 0;
  }
  do {
    iStack00000000 = unaff_r8;
    uStack00000010 = unaff_r6;
    on_signal();
    puVar5 = unaff_r4;
LAB_0c170350:
    FUN_0c14ae90();
    unaff_r4 = puVar5 + 4;
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
    if (*(int *)(unaff_r7 + 0x8c) <= *(int *)(unaff_r7 + 8)) {
      return;
    }
    unaff_r8 = render_target_value_view();
    unaff_r6 = (uint)*(byte *)(puVar5 + 5);
    switch(*(undefined1 *)((int)puVar5 + 0x15)) {
    case 1:
    case 2:
      goto code_r0x0c170446;
    case 4:
      break;
    case 5:
      if (puVar5[7] != (int)puVar5[6] >> 0x1f) {
        func_0x0c48607c();
      }
      break;
    case 6:
      break;
    case 7:
      break;
    case 9:
      uVar2 = render_target_value_view();
      iVar4 = puVar5[7];
      *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
      if (iVar4 == 0) {
        uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
        uVar1 = 0;
        goto code_r0x0c1703bc;
      }
      if (iVar4 == 1) {
        uStack00000010 = 0;
        uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
        uVar1 = uStack00000010;
        goto code_r0x0c1703bc;
      }
      uVar1 = 0;
      if (iVar4 == -1) goto code_r0x0c1703bc;
    default:
      func_0x0c064b80();
    case 0:
    case 3:
    case 8:
      iStack00000000 = unaff_r8;
      on_resume();
      puVar5 = unaff_r4;
      goto LAB_0c170350;
    }
  } while( true );
code_r0x0c170446:
  if (puVar5[6] == 0) {
    uVar3 = 0;
  }
  else {
    func_0x0c068350(unaff_r7 + 0x10,0x40,0x2c663616,*unaff_r4);
    if (*(char *)((int)puVar5 + 0x15) == '\x02') {
      iStack00000000 = 10;
    }
    else {
      iStack00000000 = 8;
    }
    uVar3 = FUN_0c14f128();
  }
  if (puVar5[7] == 0) {
    uVar2 = 3;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
  }
  else {
    func_0x0c068350(unaff_r7 + 0x10,0x40,0x2c66361d,*unaff_r4);
    if (*(char *)((int)puVar5 + 0x15) == '\x02') {
      iStack00000000 = 0xb;
    }
    else {
      iStack00000000 = 9;
    }
    uVar6 = FUN_0c14f128();
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    *(int *)(unaff_r7 + 0xc) = (int)uVar6;
  }
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  iStack00000000 = unaff_r8;
  uStack00000010 = uVar3;
  on_create();
  FUN_0c14c0d0();
  FUN_0c14c0d0();
  puVar5 = unaff_r4;
  goto LAB_0c170350;
}


