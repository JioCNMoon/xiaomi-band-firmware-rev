// FUN_0c6dcad4 @ 0xc6dcad4  (thumb)

uint FUN_0c6dcad4(int param_1,uint param_2,int param_3,int param_4)

{
  uint unaff_r6;
  uint unaff_r7;
  
  return ((param_1 + param_4 >> (unaff_r7 & 0xff)) + (param_3 << (param_2 & 0xff)) | unaff_r6) &
         0xffff;
}


