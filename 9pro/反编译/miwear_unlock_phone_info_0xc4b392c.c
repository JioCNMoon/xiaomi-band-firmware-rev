// miwear_unlock_phone_info @ 0xc4b392c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4b3956: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4b3970: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4b395a) */
/* WARNING: Removing unreachable block (ram,0x0c4b3974) */

void miwear_unlock_phone_info(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  
  iVar1 = iRam200ec1e8;
  puVar2 = (undefined4 *)(iRam200ec1e8 + 0xfbc);
  *(undefined2 *)(iRam200ec1e8 + 0xf9a) = 0;
  *puVar2 = 0;
  *(undefined2 *)(iVar1 + 0xf9c) = 0;
  *(undefined4 *)(iVar1 + 0xfc0) = 0;
  *(undefined1 *)(iVar1 + 0xfc4) = 0;
  (*(code *)0x27674d)(iVar1 + 4,0,0x240,0,in_r3);
  return;
}


