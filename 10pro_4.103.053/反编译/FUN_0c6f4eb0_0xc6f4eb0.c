// FUN_0c6f4eb0 @ 0xc6f4eb0  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f4ed8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f4ee8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f4edc) */
/* WARNING: Removing unreachable block (ram,0x0c6f4eec) */
/* WARNING: Removing unreachable block (ram,0x0c6f4ef6) */
/* WARNING: Removing unreachable block (ram,0x0c6f4f2a) */

void FUN_0c6f4eb0(void)

{
  if (iRam20109b28 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77400,0x2cc0608c,0x2cdd4f4c);
  }
  else if (iRam20109b40 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77430,0x2cc0608c,0x2cdd4f4c);
  }
  else if (iRam20109b38 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77464,0x2cc0608c,0x2cdd4f4c);
  }
  else if (iRam20109b3c == 0) {
    FUN_0ca4ef40(3,0,0x2cc7749c,0x2cc0608c,0x2cdd4f4c);
  }
  else {
    if (iRam20109b44 != 0) {
      (*(code *)0x1c029299)(iRam20109b40,1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc77200,0x2cc0608c,0x2cdd4f4c);
  }
  return;
}


