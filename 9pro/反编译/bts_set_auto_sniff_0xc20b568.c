// bts_set_auto_sniff @ 0xc20b568  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void bts_set_auto_sniff(void)

{
  undefined8 unaff_d12;
  undefined8 in_d18;
  
  VectorHalvingSubtract(in_d18,unaff_d12,4,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


