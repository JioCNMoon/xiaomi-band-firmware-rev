/* PIKA @ 0xc1940c4 */

undefined4 PIKA(undefined4 param_1,undefined4 param_2,byte param_3,int param_4)

{
  int unaff_r5;
  
  *(byte *)(unaff_r5 + param_4) = param_3 ^ *(byte *)(unaff_r5 + param_4);
  return 0;
}

