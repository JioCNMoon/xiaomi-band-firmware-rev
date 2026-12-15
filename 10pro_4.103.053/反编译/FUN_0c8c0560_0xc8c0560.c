// FUN_0c8c0560 @ 0xc8c0560  (thumb)

void FUN_0c8c0560(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 in_r3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = func_0x0c5971f8();
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  puVar4 = (undefined4 *)*puRam200eb328;
  puVar2 = puRam200eb328;
  do {
    while( true ) {
      puVar1 = puVar4;
      if (puVar2 == (undefined4 *)0x200eb328) {
        return;
      }
      if ((int)uVar5 == puVar2[4]) break;
LAB_0c8c057c:
      puVar4 = (undefined4 *)*puVar1;
      puVar2 = puVar1;
    }
    puVar4 = (undefined4 *)puVar2[1];
    puVar1[1] = puVar4;
    *puVar4 = *puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    if (*(char *)(puVar2 + 5) != '\0') {
      FUN_0c37b2b4(uRam2011723c,uVar3,puVar2[2],puVar2[3],in_r3);
    }
    FUN_0c8fd1a8(puVar2);
    uVar3 = extraout_r1;
    if (puRam200eb328 != (undefined4 *)0x200eb328) goto LAB_0c8c057c;
    FUN_0c37b300(uRam2011723c);
    uRam2011723c = 0;
    puVar4 = (undefined4 *)*puVar1;
    puVar2 = puVar1;
    uVar3 = extraout_r1_00;
  } while( true );
}


