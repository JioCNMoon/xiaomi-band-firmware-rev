// FUN_0c991edc @ 0xc991edc  (thumb)

void FUN_0c991edc(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint in_r3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *puVar4;
  
code_r0x0c991edc:
  do {
    if (in_r3 == 1) {
      do {
        iVar1 = FUN_0c99177c(*(undefined4 *)(unaff_r4 + 0x14),unaff_r7 + 4,0);
        in_r3 = (uint)*(byte *)(unaff_r4 + 8);
        if (iVar1 == -1) goto code_r0x0c991edc;
        if (in_r3 == 0) break;
        uVar3 = *(uint *)(unaff_r7 + 4);
        if (unaff_r5 < uVar3) {
          if (uVar3 != unaff_r6) goto code_r0x0c991edc;
          puVar2 = (undefined4 *)FUN_0c9957e8();
          FUN_0c991a44(*puVar2);
          if (*(code **)(unaff_r4 + 0x24) != (code *)0x0) {
            (**(code **)(unaff_r4 + 0x24))(*(undefined2 *)(unaff_r4 + 0x16a));
          }
        }
        else {
          if (uVar3 < 0x411) {
            if (uVar3 == 0x311) {
              puVar4 = *(undefined4 **)(unaff_r7 + 8);
              puVar2 = (undefined4 *)FUN_0c9957e8();
              FUN_0c991a44(*puVar2);
              (*(code *)*puVar4)(puVar4[1]);
              puVar2 = (undefined4 *)FUN_0c9957e8();
              FUN_0c991a9c(*puVar2);
              in_r3 = (uint)*(byte *)(unaff_r4 + 8);
            }
            goto code_r0x0c991edc;
          }
          switch(uVar3) {
          case 0x411:
            puVar2 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a44(*puVar2);
            if (*(code **)(unaff_r4 + 0x20) != (code *)0x0) {
              (**(code **)(unaff_r4 + 0x20))(0);
            }
            break;
          case 0x412:
            puVar2 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a44(*puVar2);
            if (*(code **)(unaff_r4 + 0x20) != (code *)0x0) {
              (**(code **)(unaff_r4 + 0x20))(1,0);
              FUN_0c991860(*(undefined4 *)(unaff_r4 + 0x2a0));
            }
            break;
          case 0x413:
            puVar2 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a44(*puVar2);
            if (*(code **)(unaff_r4 + 0x20) != (code *)0x0) {
              (**(code **)(unaff_r4 + 0x20))(2,0);
            }
            break;
          default:
            goto code_r0x0c991edc;
          case 0x415:
            puVar2 = (undefined4 *)FUN_0c9957e8();
            FUN_0c991a44(*puVar2);
            if (*(code **)(unaff_r4 + 0x20) != (code *)0x0) {
              (**(code **)(unaff_r4 + 0x20))(6,1);
            }
          }
        }
        puVar2 = (undefined4 *)FUN_0c9957e8();
        FUN_0c991a9c(*puVar2);
      } while (*(char *)(unaff_r4 + 8) == '\x01');
    }
    FUN_0c991c08(*(undefined4 *)(unaff_r4 + 4));
    in_r3 = (uint)*(byte *)(unaff_r4 + 8);
  } while( true );
}


