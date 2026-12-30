// FUN_0c04312c @ 0xc04312c  (thumb)

uint FUN_0c04312c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = app_gatts_send_service_change(0x200968d4,param_2 & 0xff);
  if ((-1 < (int)uVar1) &&
     (uVar2 = (iRam200968d4 + uRam200968ec) - iRam200968d8, uVar1 = param_2,
     0xfff < uVar2 - uRam200968ec * (uVar2 / uRam200968ec))) {
    analyze_vigor_by_path(0x200968d4,1);
  }
  return uVar1;
}


