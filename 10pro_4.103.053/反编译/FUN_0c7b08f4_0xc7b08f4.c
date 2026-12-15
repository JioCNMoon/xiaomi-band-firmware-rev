// FUN_0c7b08f4 @ 0xc7b08f4  (thumb)

void FUN_0c7b08f4(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2cc9b080,0x2cc93848,0x2cde4904);
  if ((piRam2011208c == (int *)0x0) || (*piRam2011208c == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc93848,0x2cde4904);
    return;
  }
  iVar2 = piRam2011208c[1];
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x5c))(iVar2,6);
  }
  FUN_0c7afe0c();
  if ((piRam2011208c != (int *)0x0) && (*(char *)((int)piRam2011208c + 9) == '\0')) {
    FUN_0c77c5c0(0x94);
    *(undefined1 *)((int)piRam2011208c + 9) = 1;
  }
  uVar3 = FUN_0c76ba24(8);
  cVar1 = FUN_0c76ba24(1);
  iVar2 = FUN_0c778554(uVar3);
  if ((iVar2 == 0) || (cVar1 == '\x02')) {
    iVar2 = FUN_0c7bbf50();
    if (iVar2 == 0) goto LAB_0c7b09bc;
LAB_0c7b0956:
    iVar2 = *(int *)(*piRam2011208c + 8);
  }
  else {
    FUN_0c77c5c0(0x52);
    iVar2 = FUN_0c7bbf50();
    if (iVar2 != 0) goto LAB_0c7b0956;
LAB_0c7b09bc:
    iVar2 = FUN_0c778554(uVar3);
    if ((iVar2 != 0) && (cVar1 != '\x02')) {
      FUN_0c77cc28(0x52);
    }
    FUN_0c77cc28(0x94);
    iVar2 = *(int *)(*piRam2011208c + 8);
  }
  if ((((iVar2 != 0) && (FUN_0c899e50(iVar2,1), piRam2011208c != (int *)0x0)) &&
      (*piRam2011208c != 0)) && (*(int *)(*piRam2011208c + 8) != 0)) {
    FUN_0c895d3c();
    iVar2 = FUN_0c7b3f30();
    if (iVar2 != 0) {
      (*pcRam200eaebc)(*(undefined4 *)(*piRam2011208c + 4),0x2cc9ad50);
      iVar2 = piRam2011208c[1];
      goto joined_r0x0c7b09aa;
    }
  }
  FUN_0c390d98(0xc7afdd9,0);
  FUN_0c390d64(0xc7afdd9,0);
  iVar2 = piRam2011208c[1];
joined_r0x0c7b09aa:
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c7b09ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x1e0))(iVar2,1);
  return;
}


