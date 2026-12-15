// FUN_0c991f24 @ 0xc991f24  (thumb)

void FUN_0c991f24(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *puVar5;
  
code_r0x0c991f24:
  puVar2 = (undefined4 *)FUN_0c9957e8();
  FUN_0c991a44(*puVar2);
  if (*(code **)(unaff_r4 + 0x20) != (code *)0x0) {
    (**(code **)(unaff_r4 + 0x20))(6,1);
  }
LAB_0c991f38:
  puVar2 = (undefined4 *)FUN_0c9957e8();
  FUN_0c991a9c(*puVar2);
  cVar4 = *(char *)(unaff_r4 + 8);
  do {
    if (cVar4 == '\x01') {
      iVar1 = FUN_0c99177c(*(undefined4 *)(unaff_r4 + 0x14),unaff_r7 + 4,0);
      cVar4 = *(char *)(unaff_r4 + 8);
      if (iVar1 != -1) {
        if (cVar4 == '\0') goto LAB_0c991f48;
        uVar3 = *(uint *)(unaff_r7 + 4);
        if (unaff_r5 < uVar3) {
          if (uVar3 == unaff_r6) {
            puVar2 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a44(*puVar2);
            if (*(code **)(unaff_r4 + 0x24) != (code *)0x0) {
              (**(code **)(unaff_r4 + 0x24))(*(undefined2 *)(unaff_r4 + 0x16a));
            }
            goto LAB_0c991f38;
          }
        }
        else if (uVar3 < 0x411) {
          if (uVar3 == 0x311) {
            puVar5 = *(undefined4 **)(unaff_r7 + 8);
            puVar2 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a44(*puVar2);
            (*(code *)*puVar5)(puVar5[1]);
            puVar2 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a9c(*puVar2);
            cVar4 = *(char *)(unaff_r4 + 8);
          }
        }
        else {
          switch(uVar3) {
          case 0x411:
            goto FUN_0c991f8a;
          case 0x412:
            puVar2 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a44(*puVar2);
            if (*(code **)(unaff_r4 + 0x20) != (code *)0x0) {
              (**(code **)(unaff_r4 + 0x20))(1,0);
              FUN_0c991860(*(undefined4 *)(unaff_r4 + 0x2a0));
            }
            goto LAB_0c991f38;
          case 0x413:
            puVar2 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a44(*puVar2);
            if (*(code **)(unaff_r4 + 0x20) != (code *)0x0) {
              (**(code **)(unaff_r4 + 0x20))(2,0);
            }
            goto LAB_0c991f38;
          case 0x415:
            goto code_r0x0c991f24;
          }
        }
      }
    }
    else {
LAB_0c991f48:
      FUN_0c991c08(*(undefined4 *)(unaff_r4 + 4));
      cVar4 = *(char *)(unaff_r4 + 8);
    }
  } while( true );
FUN_0c991f8a:
  puVar2 = (undefined4 *)FUN_0c9957e8();
  FUN_0c991a44(*puVar2);
  if (*(code **)(unaff_r4 + 0x20) != (code *)0x0) {
    (**(code **)(unaff_r4 + 0x20))(0);
  }
  goto LAB_0c991f38;
}


