// mediumslateblue_2 @ 0xc643384  (thumb)

void mediumslateblue_2(void)

{
  if (iRam20106890 == 0) {
    return;
  }
  if (*(code **)(iRam20106890 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c64339e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20106890 + 4))(*(undefined4 *)(iRam20106890 + 8),8,0);
    return;
  }
  return;
}


