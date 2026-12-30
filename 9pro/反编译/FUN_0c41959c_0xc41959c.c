// FUN_0c41959c @ 0xc41959c  (thumb)

void FUN_0c41959c(void)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uStack00000010;
  
  uStack00000010 = in_r3;
  city_list_create(3);
  if (*(int *)(unaff_r4 + 4) != 0) {
    city_list_create(2);
                    /* WARNING: Could not recover jumptable at 0x0c4195d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_r4 + 4))(1,0,*(undefined4 *)(unaff_r4 + 8));
    return;
  }
  return;
}


