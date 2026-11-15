// projection_device_connect @ 0xc168c1a  (thumb)

undefined8
projection_device_connect(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  return CONCAT44(param_4,param_3);
}


