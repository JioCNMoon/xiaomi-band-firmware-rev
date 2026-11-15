/* bchlib_write @ 0xc36f1b4 */

undefined8 bchlib_write(uint param_1,undefined4 param_2)

{
  return CONCAT44(param_2,(int)param_1 >> (param_1 & 0xff));
}

