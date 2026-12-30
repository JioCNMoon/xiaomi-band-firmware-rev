// FUN_0c22690e @ 0xc22690e  (thumb)

void FUN_0c22690e(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined1 auStack_24 [4];
  uint *puStack_20;
  uint *puStack_1c;
  
  puStack_20 = param_4;
  while (pcVar1 = (char *)FUN_0c2569a8(param_1,auStack_24), pcVar1 != (char *)0x0) {
    if (*pcVar1 == '\x01') {
      FUN_0c241658(*(undefined4 *)(pcVar1 + 4),0x100015,&puStack_20);
      *puStack_20 = (uint)(byte)pcVar1[8];
      piVar7 = (int *)puStack_20[0xe];
      piVar7[2] = piVar7[2] + -1;
      if ((int *)piVar7[1] != piVar7) {
        FUN_0c130d20(7,0x2cb3eee0,0xf4);
        piVar5 = (int *)piVar7[1];
        if (piVar7 == piVar5) {
          piVar5 = (int *)0xffffffe0;
        }
        else {
          iVar3 = *piVar5;
          *(int *)piVar5[1] = iVar3;
          *(int *)(iVar3 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
          piVar5 = piVar5 + -8;
        }
        FUN_0c256eb0(param_1,piVar5[6]);
        piVar7[2] = piVar7[2] + 1;
      }
      iVar3 = *(int *)(pcVar1 + 4);
      puStack_1c = puStack_20;
      FUN_0c241658(iVar3,0x100015,&puStack_1c);
      FUN_0c241658(iVar3,0x200002,puStack_1c + 0xf);
      if (puStack_1c[1] != 0) {
        fusion_center_page_control_next(puStack_1c + 0x16);
        FUN_0c12aea0(puStack_1c[1]);
        puStack_1c[1] = 0;
        FUN_0c21cdc4(puStack_1c + 0x16);
      }
      puVar6 = puStack_1c;
      if (*puStack_1c == 0) {
        FUN_0c130d20(7,0x2cb3ef40,0xd9,puStack_1c);
        uVar2 = 0;
        puVar6 = puStack_1c;
      }
      else {
        uVar2 = FUN_0c261394(*puStack_1c & 0xff);
        FUN_0c130d20(3,0x2cb3ef18,0xd1,puVar6,uVar2);
        uVar4 = *puStack_1c;
        puStack_1c[0xf] = uVar4;
        if (puStack_1c[0x11] != 0) {
          aod_alarm_cb();
          uVar4 = *puStack_1c;
        }
        FUN_0c261394(uVar4 & 0xff);
        puVar6 = puStack_1c;
        uVar4 = FUN_0c1306b4();
        uVar2 = 1;
        puVar6[0x11] = uVar4;
      }
      (*(code *)puVar6[4])(uVar2,puVar6 + 0xf);
      if (iVar3 != 0) {
        FUN_0c257668(*(undefined4 *)(puStack_1c[0xe] + 0x10),iVar3);
      }
      FUN_0c2267f0(puStack_1c);
    }
  }
  return;
}


