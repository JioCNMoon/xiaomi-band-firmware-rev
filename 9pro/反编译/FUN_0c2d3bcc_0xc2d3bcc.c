//  @ 0xc2d3bcc  (thumb)

void FUN_0c2d3bcc(int param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_158;
  
  for (piVar6 = piRam200a28b4; piVar5 = piRam200a1e8c, piVar6 != (int *)0x0;
      piVar6 = *(int **)((int)piVar6 + iRam200a28ac)) {
    if (*piVar6 == *(int *)(param_1 + 0x10)) {
      func_0x0c1d7ece(0x200a28ac,piVar6);
      puVar3 = (undefined4 *)func_0x0c1d7e94(0x200a28ac);
      goto LAB_0c2d3bfa;
    }
  }
  do {
    if (piVar5 == (int *)0x0) {
      puVar3 = (undefined4 *)0x0;
      bVar2 = false;
LAB_0c2d3c9e:
      func_0x0c4349c0(auStack_168,0,0x150);
      auStack_168[0] = 0x131111;
      if (bVar2) {
        uStack_160 = 4;
        uStack_158 = *puVar3;
      }
      else {
        uStack_160 = 8;
        uStack_158 = CONCAT31(uStack_158._1_3_,1);
      }
      iVar4 = func_0x0c44f53e(auStack_168);
      if (iVar4 < 0) {
        func_0x0c06b0e8(3,0x2c6e03c9,0x2c68b3f7,0x2c6e0edc);
      }
      FUN_0c2d3b58(1);
      return;
    }
    if (*piVar5 == *(int *)(param_1 + 0x10)) {
      func_0x0c1d7ece(0x200a1e84,piVar5);
      puVar3 = (undefined4 *)func_0x0c1d7e94(0x200a1e84);
      piVar6 = piVar5;
LAB_0c2d3bfa:
      *puVar3 = *(undefined4 *)(param_1 + 0x10);
      *(undefined1 *)(puVar3 + 0x12) = 1;
      FUN_0c2cef50(puVar3 + 2,param_1 + 0x18);
      if (*(char *)(param_1 + 0x30) == '\0') {
        *(char *)(puVar3 + 8) = (char)piVar6[8];
        *(undefined1 *)((int)puVar3 + 0x21) = *(undefined1 *)((int)piVar6 + 0x21);
      }
      if (*(char *)(param_1 + 0x2e) == '\0') {
        *(undefined1 *)((int)puVar3 + 0x1e) = *(undefined1 *)((int)piVar6 + 0x1e);
        *(undefined1 *)((int)puVar3 + 0x1f) = *(undefined1 *)((int)piVar6 + 0x1f);
      }
      if (*(char *)(param_1 + 0x2c) == '\0') {
        *(char *)(puVar3 + 7) = (char)piVar6[7];
        *(undefined1 *)((int)puVar3 + 0x1d) = *(undefined1 *)((int)piVar6 + 0x1d);
      }
      if (*(char *)(param_1 + 0x25) == '\0') {
        *(undefined1 *)((int)puVar3 + 0x15) = *(undefined1 *)((int)piVar6 + 0x15);
        *(undefined1 *)((int)puVar3 + 0x16) = *(undefined1 *)((int)piVar6 + 0x16);
      }
      FUN_0c2cf414(puVar3,0);
      cVar1 = *(char *)((int)puVar3 + 0x21);
      if (*(char *)((int)piVar6 + 0x21) == '\x01') {
        if (cVar1 == '\x01') {
          FUN_0c2cd0b4(piVar6);
LAB_0c2d3ce0:
          func_0x0c46e9f0(puVar3);
          *(char *)(puVar3 + 0x12) = cVar1;
        }
        else {
          FUN_0c2cd0b4(piVar6);
        }
      }
      else if (cVar1 == '\x01') goto LAB_0c2d3ce0;
      FUN_0c2ccbee(piVar6);
      bVar2 = true;
      goto LAB_0c2d3c9e;
    }
    piVar5 = *(int **)((int)piVar5 + iRam200a1e84);
  } while( true );
}


